/*============================================================================
#Name : 19a.c
#Author : Mohit Khapekar
#Description : Write a program to find out time taken to execute getpid system call. Use time stamp counter.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <unistd.h>   
#include <stdint.h>   

// Function to read Time Stamp Counter
static __inline__ uint64_t rdtsc(void) {
    unsigned int lo, hi;
    __asm__ volatile ("rdtsc" : "=a"(lo), "=d"(hi));
    return ((uint64_t)hi << 32) | lo;
}

int main() {
    uint64_t start, end;
    int pid;

    // Take starting timestamp
    start = rdtsc();

    // Call system call
    pid = getpid();

    // Take ending timestamp
    end = rdtsc();

    printf("Process ID: %d\n", pid);
    printf("Time taken by getpid() in CPU cycles: %llu\n", (unsigned long long)(end - start));

    return 0;
}

//================================================
//OUTPUT:
// Process ID: 6983
// Time taken by getpid() in CPU cycles: 17914