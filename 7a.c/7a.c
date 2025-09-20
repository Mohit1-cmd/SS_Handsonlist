/*============================================================================
#Name : 7a.c
#Author : Mohit Khapekar
#Description : Write a program to copy file1 into file2 ($cp file1 file2).
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <fcntl.h>    
#include <unistd.h>   
#include <stdlib.h>   

int main() {
    int source_fd, dest_fd;   // file descriptors
    char buffer[1024];
    ssize_t n;

    // Hardcoded filenames
    const char *source_file = "file1.txt";
    const char *dest_file   = "file2.txt";

    // Open source file (read-only)
    source_fd = open(source_file, O_RDONLY);
    if (source_fd < 0) {
        perror("Error opening source file");
        exit(1);
    }

    // Open/create destination file (write-only, create if not exist, truncate if exists)
    dest_fd = open(dest_file, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dest_fd < 0) {
        perror("Error opening/creating destination file");
        close(source_fd);
        exit(1);
    }

    // Copy data from source to destination
    while ((n = read(source_fd, buffer, sizeof(buffer))) > 0) {
        if (write(dest_fd, buffer, n) != n) {
            perror("Error writing to destination file");
            close(source_fd);
            close(dest_fd);
            exit(1);
        }
    }

    // Close files
    close(source_fd);
    close(dest_fd);

    printf("File copied successfully from %s to %s\n", source_file, dest_file);
    return 0;
}

//===================================================================================================================
//Already have file1.txt and file2.txt ready
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/7a.c$ ./7a file1.txt file2.txt
// File copied successfully!

//file-1 content:
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/7a.c$ cat file1.txt
//lorem ipsum

//file-2 content copied from file-1:
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/7a.c$ cat file2.txt
// lorem ipsum