/*============================================================================
#Name : 26a.c
#Author : Mohit Khapekar
#Description : Write a program to get maximum and minimum real time priority.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <sched.h>

int main() {
    int min, max;

    // For SCHED_FIFO
    min = sched_get_priority_min(SCHED_FIFO);
    max = sched_get_priority_max(SCHED_FIFO);
    printf("SCHED_FIFO: Min Priority = %d, Max Priority = %d\n", min, max);

    // For SCHED_RR (Round-Robin)
    min = sched_get_priority_min(SCHED_RR);
    max = sched_get_priority_max(SCHED_RR);
    printf("SCHED_RR:   Min Priority = %d, Max Priority = %d\n", min, max);

    // For SCHED_OTHER (normal processes, not real-time)
    min = sched_get_priority_min(SCHED_OTHER);
    max = sched_get_priority_max(SCHED_OTHER);
    printf("SCHED_OTHER: Min Priority = %d, Max Priority = %d\n", min, max);

    return 0;
}
//==============================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved$ cd 28a.c
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/28a.c$ ./28a
// SCHED_FIFO: Min Priority = 1, Max Priority = 99
// SCHED_RR:   Min Priority = 1, Max Priority = 99
// SCHED_OTHER: Min Priority = 0, Max Priority = 0