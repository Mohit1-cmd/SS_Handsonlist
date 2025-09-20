/*============================================================================
#Name : 12a.c
#Author : Mohit Khapekar
#Description : Write a program to find out the opening mode of a file. Use fcntl.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>    // for open(), fcntl()
#include <unistd.h>   // for close()

int main() {
    int fd, flags, accessMode;
    const char *filename = "example12a.txt";  // Hardcoded filename

    // Open file in read-write + append mode for testing
    fd = open(filename, O_RDWR | O_APPEND);
    if (fd < 0) {
        perror("Error opening file");
        exit(1);
    }

    // Get file status flags using fcntl
    flags = fcntl(fd, F_GETFL);
    if (flags < 0) {
        perror("fcntl failed");
        close(fd);
        exit(1);
    }

    // Extract access mode (O_RDONLY, O_WRONLY, O_RDWR)
    accessMode = flags & O_ACCMODE;

    printf("File: %s\n", filename);
    if (accessMode == O_RDONLY)
        printf("Opening mode: Read only\n");
    else if (accessMode == O_WRONLY)
        printf("Opening mode: Write only\n");
    else if (accessMode == O_RDWR)
        printf("Opening mode: Read and Write\n");

    // Check for additional flags
    if (flags & O_APPEND)
        printf("Flag: Append mode enabled\n");
    if (flags & O_NONBLOCK)
        printf("Flag: Non-blocking mode enabled\n");
    if (flags & O_SYNC)
        printf("Flag: Synchronous writes enabled\n");

    close(fd);
    return 0;
}

//================================================================================================
//FILE OPENED IN READ WRITE MODE
// File: example12a.txt
// Opening mode: Read and Write
// Flag: Append mode enabled
// [1] + Done                       "/usr/bin/gdb" --interpreter=mi --tty=${DbgTerm} 0<"/tmp/Microsoft-MIEngine-In-oacmozfo.vd0" 1>"/tmp/Microsoft-MIEngine-Out-fh0xhxmh.buk"

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/12a.c$ ls -l
// total 24
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17952 Sep  7 09:29 12a
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1563 Sep  7 09:27 12a.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar     0 Sep  7 09:27 example12a.txt