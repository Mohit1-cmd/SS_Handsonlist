/*============================================================================
#Name : 23a.c
#Author : Mohit Khapekar
#Description : Write a program to create a Zombie state of the running program.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    char input[100];

    printf("Enter some input: ");
    fflush(stdout);   // <-- flush here so prompt appears immediately

    if (fgets(input, sizeof(input), stdin) == NULL) {
        perror("fgets failed");
        exit(1);
    }

    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }
    else if (pid == 0) {
        // Child process
        printf("Child process (PID = %d) received input: %s", getpid(), input);
        exit(0);
    }
    else {
        // Parent process
        printf("Parent process (PID = %d) sleeping, child PID = %d\n", getpid(), pid);
        sleep(60);
        printf("Parent done sleeping.\n");
    }

    return 0;
}

//=============================================================================================================
//CREATION OF ZOMBIE PROCESS
// Enter some input: Hi I'm Mohit
// Parent process (PID = 10718) sleeping, child PID = 10743
// Child process (PID = 10743) received input: Hi I'm Mohit

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved$ cd 23a.c
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/23a.c$ ps aux | grep Z
// USER         PID %CPU %MEM    VSZ   RSS TTY      STAT START   TIME COMMAND
// mohitkh+   10743  0.0  0.0      0     0 ?        Z    16:01   0:00 [23a] <defunct>
// mohitkh+   10880  0.0  0.0   6628  2116 pts/1    S+   16:01   0:00 grep --color=auto Z

//END OF ZOMBIE PROCESS AFTER PARENT RETURNS FROM SLEEP
// Enter some input: Hi I'm Mohit
// Parent process (PID = 10718) sleeping, child PID = 10743
// Child process (PID = 10743) received input: Hi I'm Mohit
// Parent done sleeping.
// [1] + Done  