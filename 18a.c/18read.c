/*============================================================================
#Name : 18b.c
#Author : Mohit Khapekar
#Description : Write a program to perform Record locking.
                a. Implement write lock
                b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
#Date: 6th Sept, 2025.
#============================================================================*/

// read_record.c
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd, value;
    const int record_num = 1; // Change this to 0, 1, or 2 to read a different record
    struct flock lock;
    const char *filename = "file18a.txt";

    fd = open(filename, O_RDONLY);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Setup read lock
    lock.l_type = F_RDLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = record_num * sizeof(int);
    lock.l_len = sizeof(int);
    lock.l_pid = getpid();

    printf("Trying to acquire read lock on record %d...\n", record_num);

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl - locking");
        close(fd);
        exit(1);
    }

    printf("Read lock acquired.\n");

    lseek(fd, record_num * sizeof(int), SEEK_SET);
    if (read(fd, &value, sizeof(int)) != sizeof(int)) {
        perror("read");
        close(fd);
        exit(1);
    }

    printf("Record %d value: %d\n", record_num, value);

    // Release lock
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    printf("Read lock released.\n");

    close(fd);
    return 0;
}

//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/18a.c$ ./18read
// Trying to acquire read lock on record 1...
// Read lock acquired.
// read: Success
// Read lock released.