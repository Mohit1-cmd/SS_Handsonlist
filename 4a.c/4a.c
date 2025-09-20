/*============================================================================
#Name : 4a.c
#Author : Mohit Khapekar
#Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>

int main() {
    const char *filename = "existingfile.txt";
    int fd;

    fd = creat(filename, 0644);
    if (fd == -1) {
        perror("creat failed");
        exit(1);
    }

    // Try opening existing file in read-write mode
    fd = open(filename, O_RDWR);
    if (fd == -1) {
        perror("open (O_RDWR)");
        exit(1);
    }
    printf("File opened in read-write mode. FD = %d\n", fd);
    close(fd);

    // Try opening with O_CREAT | O_EXCL
    fd = open(filename, O_CREAT | O_EXCL | O_RDWR, 0644);
    if (fd == -1) {
        perror("open (O_CREAT | O_EXCL | O_RDWR)");
    } else {
        printf("File created successfully with O_EXCL. FD = %d\n", fd);
        close(fd);
    }

    return 0;
}
//===============================================================================================

//BEFORE CREATING THE FILE
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/4a.c$ ls -l
// total 4
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar 1157 Sep  7 03:37 4a.c

//AFTER CREATING THE FILE
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/4a.c$ ls -l
// total 24
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 18040 Sep  7 03:39 4a
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1332 Sep  7 03:38 4a.c
// -rw-r--r-- 1 mohitkhapekar mohitkhapekar     0 Sep  7 03:39 existingfile.txt

//Opening file with O_CREAT | O_EXCL
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/4a.c$ gcc 4a.c -o 4a
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/4a.c$ ./4a
// File opened in read-write mode. FD = 4
// open (O_CREAT | O_EXCL | O_RDWR): File exists