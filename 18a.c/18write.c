/*============================================================================
#Name : 18a.c
#Author : Mohit Khapekar
#Description : Write a program to perform Record locking.
                a. Implement write lock
                b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int fd;
    int records[3] = {100, 200, 300};  // initial values
    const char *filename = "file18a.txt";

    fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("open");
        exit(1);
    }

    if (write(fd, records, sizeof(records)) != sizeof(records)) {
        perror("write");
        close(fd);
        exit(1);
    }

    printf("File '%s' initialized with 3 records: 100, 200, 300\n", filename);
    close(fd);
    return 0;
}
//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/18a.c$ ./18write
// File 'file18a.txt' initialized with 3 records: 100, 200, 300