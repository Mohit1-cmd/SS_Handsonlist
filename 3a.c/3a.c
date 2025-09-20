/*============================================================================
#Name : 3a.c
#Author : Mohit Khapekar
#Description : Write a program to create a file and print the file descriptor value. Use creat( ) system call
#Date: 6th Sept, 2025.
#============================================================================*/


#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    const char *filename = "dummyfile.txt";

    // creat() creates a new file or truncates if it already exists
    int fd = creat(filename, 0644);   // rw-r--r-- permissions
    if (fd == -1) {
        perror("creat");
        exit(1);
    }

    printf("File created successfully: %s\n", filename);
    printf("File descriptor value: %d\n", fd);

    close(fd);
    return 0;
}



//BEFORE CREATING FILE
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/3a.c$ ls -l
// total 24
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17952 Sep  7 03:33 3a
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   855 Sep  7 03:33 3a.c


//AFTER CREATING FILE
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/3a.c$ ls -l
// total 24
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17952 Sep  7 03:33 3a
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   855 Sep  7 03:33 3a.c
// -rw-r--r-- 1 mohitkhapekar mohitkhapekar     0 Sep  7 03:33 dummyfile.txt