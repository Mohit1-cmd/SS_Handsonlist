/*============================================================================
#Name : 22a.c
#Author : Mohit Khapekar
#Description : Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <string.h>

#define MAX_INPUT 256

int main() {
    int fd;
    int pipefd[2];
    pid_t pid;
    char input[MAX_INPUT];
    char child_input[MAX_INPUT];

    // Create a pipe
    if (pipe(pipefd) == -1) {
        perror("pipe");
        return 1;
    }

    // Open file in write-only mode, create if not exists, append to end
    fd = open("output.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
    if (fd < 0) {
        perror("open");
        return 1;
    }

    pid = fork();

    if (pid < 0) {
        perror("fork");
        return 1;
    }
    else if (pid == 0) {
        // Child process
        close(pipefd[1]); // Close write end of pipe

        // Read message from pipe (from parent)
        read(pipefd[0], child_input, MAX_INPUT);
        close(pipefd[0]);

        // Write to file
        dprintf(fd, "Child [%d] received: %s\n", getpid(), child_input);
    }
    else {
        // Parent process
        close(pipefd[0]); // Close read end of pipe

        printf("Parent [%d] - Enter a message for the child: ", getpid());
        fflush(stdout);

        if (fgets(input, MAX_INPUT, stdin) != NULL) {
            input[strcspn(input, "\n")] = '\0'; // Remove newline

            // Send input to child via pipe
            write(pipefd[1], input, strlen(input) + 1);
            close(pipefd[1]);

            // Also write to file
            dprintf(fd, "Parent [%d] wrote: %s\n", getpid(), input);
        }

        // Wait for child to finish
        wait(NULL);
    }

    close(fd);
    return 0;
}

//=======================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/22a.c$ ./22a
// Parent [9410] - Enter a message for the child: Hi I'm Mohit
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/22a.c$ cat output.txt
// Parent [9410] wrote: Hi I'm Mohit
// Child [9411] received: Hi I'm Mohit