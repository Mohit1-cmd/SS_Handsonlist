/*============================================================================
#Name : 20a.c
#Author : Mohit Khapekar
#Description : Find the priority of your running program, modify the priority with nice command.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>       // for getpid()
#include <sys/resource.h> // for getpriority()
#include <errno.h>        // for errno
#include <stdlib.h>       // for exit()

int main() {
    pid_t pid;
    int priority;

    // Get the current process ID
    pid = getpid();
    printf("Process ID: %d\n", pid);

    // Clear errno before calling getpriority
    errno = 0;
    priority = getpriority(PRIO_PROCESS, pid);

    if (errno != 0) {
        perror("getpriority failed");
        exit(EXIT_FAILURE);
    }

    printf("Current priority (nice value): %d\n", priority);

    // Instructions on modifying priority
    printf("\n--- How to Modify Priority ---\n");
    printf("1. Run this program with a different nice value:\n");
    printf("   nice -n 10 ./a.out\n\n");
    printf("2. Or, change the priority of a running process using renice:\n");
    printf("   sudo renice 5 -p %d\n", pid); // Usually needs sudo

    return 0;
}

//==============================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/20a.c$ ./20a
// Process ID: 7535
// Current priority (nice value): 0

// --- How to Modify Priority ---
// 1. Run this program with a different nice value:
//    nice -n 10 ./a.out

// 2. Or, change the priority of a running process using renice:
//    sudo renice 5 -p 7535