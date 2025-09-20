/*============================================================================
#Name : 25a.c
#Author : Mohit Khapekar
#Description : Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
#Date: 6th Sept, 2025.
#============================================================================*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t cpid1, cpid2, cpid3;
    int status;

    // First child
    if ((cpid1 = fork()) == 0) {
        printf("Child 1 (PID = %d), Parent PID = %d\n", getpid(), getppid());
        sleep(2);
        exit(1);
    }

    // Second child
    if ((cpid2 = fork()) == 0) {
        printf("Child 2 (PID = %d), Parent PID = %d\n", getpid(), getppid());
        sleep(4);
        exit(2);
    }

    // Third child
    if ((cpid3 = fork()) == 0) {
        printf("Child 3 (PID = %d), Parent PID = %d\n", getpid(), getppid());
        sleep(6);
        exit(3);
    }

    // Parent process
    printf("Parent (PID = %d) created children: %d, %d, %d\n", getpid(), cpid1, cpid2, cpid3);

    // Parent waits specifically for second child
    pid_t waited = waitpid(cpid2, &status, 0);
    if (waited == -1) {
        perror("waitpid failed");
    } else {
        if (WIFEXITED(status)) {
            printf("Parent waited for Child 2 (PID = %d), exited with status %d\n",
                   waited, WEXITSTATUS(status));
        }
    }

    // Optionally wait for remaining children (to avoid zombies)
    wait(NULL);
    wait(NULL);

    return 0;
}


//===============================================================
//CREATING 3 CHILDREN, PARENT WAITING FOR A PARTICULAR CHILD
// Child 1 (PID = 12562), Parent PID = 12552
// Child 2 (PID = 12563), Parent PID = 12552
// Child 3 (PID = 12564), Parent PID = 12552
// Parent (PID = 12552) created children: 12562, 12563, 12564

//WAIT FINISH
// Child 1 (PID = 12562), Parent PID = 12552
// Child 2 (PID = 12563), Parent PID = 12552
// Child 3 (PID = 12564), Parent PID = 12552
// Parent (PID = 12552) created children: 12562, 12563, 12564
// Parent waited for Child 2 (PID = 12563), exited with status 2
// [1] + Done 