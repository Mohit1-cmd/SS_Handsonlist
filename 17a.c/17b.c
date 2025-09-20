/*============================================================================
#Name : 17b.c
#Author : Mohit Khapekar
#Description :  Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
#Date: 6th Sept, 2025.
#============================================================================*/

// reserve_ticket.c
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd, ticket;
    struct flock lock;
    const char *filename = "ticket.txt";

    fd = open(filename, O_RDWR);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    // Setup write lock
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0;   // lock the whole file
    lock.l_pid = getpid();

    printf("Trying to acquire lock on '%s'...\n", filename);

    if (fcntl(fd, F_SETLKW, &lock) == -1) {
        perror("fcntl - locking");
        close(fd);
        exit(1);
    }

    printf("Lock acquired. Reading current ticket number...\n");

    // Read current ticket number
    lseek(fd, 0, SEEK_SET);
    if (read(fd, &ticket, sizeof(ticket)) != sizeof(ticket)) {
        perror("read");
        close(fd);
        exit(1);
    }

    // Increment and update ticket
    ticket++;
    lseek(fd, 0, SEEK_SET);
    if (write(fd, &ticket, sizeof(ticket)) != sizeof(ticket)) {
        perror("write");
        close(fd);
        exit(1);
    }

    printf("Your ticket number is: %d\n", ticket);

    // Release lock
    lock.l_type = F_UNLCK;
    if (fcntl(fd, F_SETLK, &lock) == -1) {
        perror("fcntl - unlocking");
        close(fd);
        exit(1);
    }

    printf("Lock released.\n");
    close(fd);
    return 0;
}

//================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/17a.c$ ./17b
// Trying to acquire lock on 'ticket.txt'...
// Lock acquired. Reading current ticket number...
// Your ticket number is: 1002
// Lock released.