/*============================================================================
#Name : 9a.c
#Author : Mohit Khapekar
#Description : /*Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change
Close the file when end of file is reached.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>  
#include <unistd.h>     
#include <time.h>       

int main() {
    struct stat fileStat;
    const char *filename = "file.txt";

    // Get file status
    if (stat(filename, &fileStat) < 0) {
        perror("Error getting file information");
        exit(1);
    }

    // Print file information
    printf("File: %s\n", filename);
    printf("a. Inode: %ld\n", (long) fileStat.st_ino);
    printf("b. Number of hard links: %ld\n", (long) fileStat.st_nlink);
    printf("c. UID: %d\n", fileStat.st_uid);
    printf("d. GID: %d\n", fileStat.st_gid);
    printf("e. Size: %ld bytes\n", (long) fileStat.st_size);
    printf("f. Block size (IO block): %ld bytes\n", (long) fileStat.st_blksize);
    printf("g. Number of blocks: %ld\n", (long) fileStat.st_blocks);
    printf("h. Last access time: %s", ctime(&fileStat.st_atime));
    printf("i. Last modification time: %s", ctime(&fileStat.st_mtime));
    printf("j. Last change time: %s", ctime(&fileStat.st_ctime));

    return 0;
}

//OUTPUT
// File: file.txt
// a. Inode: 5799078
// b. Number of hard links: 1
// c. UID: 1000
// d. GID: 1000
// e. Size: 144 bytes
// f. Block size (IO block): 4096 bytes
// g. Number of blocks: 8
// h. Last access time: Sun Sep  7 04:24:56 2025
// i. Last modification time: Sun Sep  7 04:24:56 2025
// j. Last change time: Sun Sep  7 04:24:56 2025
// [1] + Done                       "/usr/bin/gdb" --interpreter=mi --tty=${DbgTerm} 0<"/tmp/Microsoft-MIEngine-In-vwmbttwy.jqi" 1>"/tmp/Microsoft-MIEngine-Out-yqegx5jl.zmo"
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/9a.c$ 