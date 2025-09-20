/*============================================================================
#Name : 11a.c
#Author : Mohit Khapekar
#Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
                descriptors and check whether the file is updated properly or not.
                a. use dup
                b. use dup2
                c. use fcntl
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>    // for open(), fcntl()
#include <unistd.h>   // for write(), close(), dup(), dup2()

int main() {
    int fd, fd_dup1, fd_dup2, fd_dup3;

    // Open file in write+append mode
    fd = open("testfile.txt", O_WRONLY | O_CREAT | O_APPEND, 0644);
    if (fd < 0) {
        perror("Error opening file");
        exit(1);
    }

    // Duplicate using dup()
    fd_dup1 = dup(fd);
    if (fd_dup1 < 0) {
        perror("dup failed");
        exit(1);
    }
    printf("Hello from dup()");

    // Duplicate using dup2()
    fd_dup2 = dup2(fd, 100);   // duplicate fd into descriptor 100
    if (fd_dup2 < 0) {
        perror("dup2 failed");
        exit(1);
    }
    printf("Hello from dup2()");

    // Duplicate using fcntl()
    fd_dup3 = fcntl(fd, F_DUPFD, 200);  // duplicate fd into >= 200
    if (fd_dup3 < 0) {
        perror("fcntl failed");
        exit(1);
    }
    printf("Hello from fcntl()");

    // Write using original descriptor
    if (write(fd, "Original FD\n", 12) < 0) {
        perror("write failed");
    }

    // Write using dup()
    if (write(fd_dup1, "dup() FD\n", 9) < 0) {
        perror("write failed");
    }

    // Write using dup2()
    if (write(fd_dup2, "dup2() FD\n", 10) < 0) {
        perror("write failed");
    }

    // Write using fcntl()
    if (write(fd_dup3, "fcntl() FD\n", 11) < 0) {
        perror("write failed");
    }

    // Close all descriptors
    close(fd);
    close(fd_dup1);
    close(fd_dup2);
    close(fd_dup3);

    printf("Data written using original and duplicated file descriptors.\n");
    return 0;
}

//BEFORE
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/11a.c$ echo 'Im Mohit Khapekar MT2025074' > testfile.txt
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/11a.c$ ls -l
// total 28
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 18312 Sep  6 23:17 11a
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  2131 Sep  6 23:23 11a.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar    28 Sep  6 23:24 testfile.txt

//AFTER
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/11a.c$ cat testfile.txt
// Im Mohit Khapekar MT2025074
// Original FD
// dup() FD
// dup2() FD
// fcntl() FD