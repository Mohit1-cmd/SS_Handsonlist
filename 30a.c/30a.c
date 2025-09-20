/*============================================================================
#Name : 30a.c
#Author : Mohit Khapekar
#Description : Write a program to run a script at a specific time using a Daemon process.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

void create_daemon() {
    pid_t pid = fork();
    if (pid < 0) exit(1);
    if (pid > 0) exit(0);  // Parent exits

    if (setsid() < 0) exit(1);

    pid = fork();
    if (pid < 0) exit(1);
    if (pid > 0) exit(0);

    umask(0);
    chdir("/");

    // Close all open file descriptors
    for (int fd = sysconf(_SC_OPEN_MAX); fd >= 0; fd--) {
        close(fd);
    }
}

int main() {
    const char *config_file = "/home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/30a.c/file30a.txt";  // Change as needed
    int target_hour, target_min;
    char script_path[256];

    // Read config file
    FILE *fp = fopen(config_file, "r");
    if (!fp) {
        perror("Failed to open config file");
        exit(EXIT_FAILURE);
    }
    if (fscanf(fp, "%d %d %255s", &target_hour, &target_min, script_path) != 3) {
        fprintf(stderr, "Config file format error: expected '<hour> <minute> <script_path>'\n");
        fclose(fp);
        exit(EXIT_FAILURE);
    }
    fclose(fp);

    // Start daemon
    create_daemon();

    // Open log file
    FILE *log = fopen("/tmp/daemon_run.log", "a");
    if (log) {
        fprintf(log, "Daemon started: running %s at %02d:%02d\n", script_path, target_hour, target_min);
        fclose(log);
    }

    while (1) {
        time_t now = time(NULL);
        struct tm *tm_now = localtime(&now);

        if (tm_now->tm_hour == target_hour && tm_now->tm_min == target_min) {
            char cmd[512];
            snprintf(cmd, sizeof(cmd), "%s >> /tmp/daemon_script_output.log 2>&1", script_path);

            // Log before execution
            log = fopen("/tmp/daemon_run.log", "a");
            if (log) {
                fprintf(log, "Running script at %02d:%02d\n", target_hour, target_min);
                fclose(log);
            }

            system(cmd);

            // Sleep 60 seconds to avoid rerunning within the same minute
            sleep(60);
        }

        sleep(10);  // Check every 10 seconds
    }

    return 0;
}

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/30a.c$ gcc -o daemon_timer 30a.c
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/30a.c$ ./daemon_timer
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/30a.c$ cat /tmp/daemon_run.log
// Daemon started: running /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/30a.c/myscript.sh at 14:30
// Daemon started: running /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/30a.c/myscript.sh at 14:30
// Daemon started: running /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/30a.c/file30a.sh at 14:30

//Script executed at Sun Sep 7 14:30:00 2025
