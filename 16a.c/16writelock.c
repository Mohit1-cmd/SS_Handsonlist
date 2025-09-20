/*============================================================================
#Name : 16a.c
#Author : Mohit Khapekar
#Description : Write a program to perform mandatory locking.
                a. Implement write lock
                b. Implement read lock
#Date: 6th Sept, 2025.
#============================================================================*/


//a. Implementing a Write Lock
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    struct flock lock;
    int fd;
    const char *filename = "file16.txt";  // Hardcoded filename

    fd = open(filename, O_WRONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Initialize write lock
    lock.l_type = F_WRLCK;   // write lock
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;        // from beginning
    lock.l_len = 0;          // whole file
    lock.l_pid = getpid();

    printf("Trying to acquire write lock on '%s'...\n", filename);

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl");
        close(fd);
        exit(1);
    }

    printf("Write lock acquired. Holding for 5 seconds...\n");
    sleep(5);   // hold lock for 5 seconds

    // Release lock
    lock.l_type = F_UNLCK;
    if (fcntl(fd, F_SETLK, &lock) == -1) {
        perror("fcntl");
        close(fd);
        exit(1);
    }

    printf("Write lock released.\n");
    close(fd);
    return 0;
}

//=================================================
//IMPLEMENTED WRITE LOCK FOR 5secs
// Trying to acquire write lock on 'file16.txt'...
// Write lock acquired. Holding for 5 seconds...
// Write lock released.
// [1] + Done 