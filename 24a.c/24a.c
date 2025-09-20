/*============================================================================
#Name : 24a.c
#Author : Mohit Khapekar
#Description : Write a program to create an orphan process.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }
    else if (pid == 0) {
        // Child process
        printf("Child process started. PID = %d, Parent PID = %d\n", getpid(), getppid());
        sleep(60);  // Sleep so that parent exits before child
        printf("Child process (PID = %d) now orphan, new Parent PID = %d\n", getpid(), getppid());
    }
    else {
        // Parent process
        printf("Parent process (PID = %d) exiting before child...\n", getpid());
        exit(0);  // Parent exits immediately
    }

    return 0;
}

//===============================================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/24a.c$ ./24a
// Parent process (PID = 12005) exiting before child...
// Child process started. PID = 12006, Parent PID = 12005
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/24a.c$ ps -o pid,ppid,stat,cmd | grep 12005
//   12049   11938 S+   grep --color=auto 12005