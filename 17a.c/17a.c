/*============================================================================
#Name : 17a.c
#Author : Mohit Khapekar
#Description :  Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd;
    int ticket = 1000;   // starting ticket number
    const char *filename = "ticket.txt";

    fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    if (write(fd, &ticket, sizeof(ticket)) != sizeof(ticket)) {
        perror("write");
        close(fd);
        exit(1);
    }

    printf("Ticket file '%s' initialized with starting number %d\n", filename, ticket);
    close(fd);
    return 0;
}

//================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/17a.c$ ./17a
// Ticket file 'ticket.txt' initialized with starting number 1000