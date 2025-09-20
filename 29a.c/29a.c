/*============================================================================
#Name : 26a.c
#Author : Mohit Khapekar
#Description : Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,SCHED_RR).
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <errno.h>
#include <string.h>

int main() {
    int policy;
    struct sched_param param;

    // Get current scheduling policy
    policy = sched_getscheduler(0); // 0 = current process
    if (policy == -1) {
        perror("sched_getscheduler");
        return 1;
    }

    printf("Current scheduling policy: ");
    switch (policy) {
        case SCHED_OTHER: printf("SCHED_OTHER\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO\n"); break;
        case SCHED_RR:    printf("SCHED_RR\n"); break;
        default:          printf("Unknown\n"); break;
    }

    // Set priority value
    param.sched_priority = 10;  // real-time priority (1–99 for FIFO/RR)

    // Try changing to SCHED_FIFO
    if (sched_setscheduler(0, SCHED_FIFO, &param) == -1) {
        printf("Failed to set SCHED_FIFO: %s\n", strerror(errno));
    } else {
        printf("Changed scheduling policy to SCHED_FIFO with priority %d\n", param.sched_priority);
    }

    // Try changing to SCHED_RR
    if (sched_setscheduler(0, SCHED_RR, &param) == -1) {
        printf("Failed to set SCHED_RR: %s\n", strerror(errno));
    } else {
        printf("Changed scheduling policy to SCHED_RR with priority %d\n", param.sched_priority);
    }

    return 0;
}

//===========================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/29a.c$ sudo ./29a 1 10
// [sudo] password for mohitkhapekar: 
// Current scheduling policy: SCHED_OTHER
// Changed scheduling policy to SCHED_FIFO with priority 10
// Changed scheduling policy to SCHED_RR with priority 10