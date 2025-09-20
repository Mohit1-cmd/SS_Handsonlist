/*============================================================================
#Name : 10a.c
#Author : Mohit Khapekar
#Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
                bytes (use lseek) and write again 10 bytes.
                a. check the return value of lseek
                b. open the file with od and check the empty spaces in between the data.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>     // for open()
#include <unistd.h>    // for write(), lseek(), close()

int main() {
    int fd;
    ssize_t bytes_written;
    off_t offset;
    char buf1[10] = "AAAAAAAAAA";  // 10 bytes of 'A'
    char buf2[10] = "BBBBBBBBBB";  // 10 bytes of 'B'

    // Open file in read-write mode, create if it does not exist
    fd = open("file10a.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
    if (fd < 0) {
        perror("Error opening file");
        exit(1);
    }

    // Write 10 bytes ("AAAAAAAAAA")
    if (write(fd, buf1, 10) != 10) {
        perror("Error writing first 10 bytes");
        close(fd);
        exit(1);
    }

    // Move file pointer 10 bytes forward (creates a hole)
    offset = lseek(fd, 10, SEEK_CUR);
    if (offset == (off_t)-1) {
        perror("Error using lseek");
        close(fd);
        exit(1);
    }
    printf("lseek moved file pointer to: %ld\n", (long) offset);

    // Write 10 more bytes ("BBBBBBBBBB")
    if (write(fd, buf2, 10) != 10) {
        perror("Error writing second 10 bytes");
        close(fd);
        exit(1);
    }

    // Close the file
    close(fd);
    printf("File writing completed.\n");

    return 0;
}


//=====================================================================================================
//OUTPUT:- 
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/10a.c$ ls -l
// total 28
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 18360 Sep  7 04:33 10a
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1759 Sep  7 04:33 10a.c
// -rw-r--r-- 1 mohitkhapekar mohitkhapekar    30 Sep  7 04:33 file10a.txt

// File writing completed.
// [1] + Done                       

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/10a.c$ cat file10a.txt
// AAAAAAAAAABBBBBBBBB

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/10a.c$ od -c file10a.txt
// 0000000   A   A   A   A   A   A   A   A   A   A  \0  \0  \0  \0  \0  \0
// 0000020  \0  \0  \0  \0   B   B   B   B   B   B   B   B   B   B
// 0000036