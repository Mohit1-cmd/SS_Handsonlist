/*============================================================================
#Name : 14a.c
#Author : Mohit Khapekar
#Description : Write a program to find the type of a file.
                a. Input should be taken from command line.
                b. program should be able to identify any type of a file.
#Date: 6th Sept, 2025.
#============================================================================*/

    #include <stdio.h>
    #include <stdlib.h>
    #include <sys/stat.h>
    #include <unistd.h>

    int main(int argc, char *argv[]) {
        struct stat fileStat;

        if (argc != 2) {
            fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
            exit(1);
        }

        // Get file information
        if (lstat(argv[1], &fileStat) < 0) {   // lstat to detect symlinks
            perror("Error getting file information");
            exit(1);
        }

        printf("File: %s\n", argv[1]);

        // Check file type using macros
        if (S_ISREG(fileStat.st_mode))
            printf("Type: Regular file\n");
        else if (S_ISDIR(fileStat.st_mode))
            printf("Type: Directory\n");
        else if (S_ISCHR(fileStat.st_mode))
            printf("Type: Character device\n");
        else if (S_ISBLK(fileStat.st_mode))
            printf("Type: Block device\n");
        else if (S_ISFIFO(fileStat.st_mode))
            printf("Type: FIFO (named pipe)\n");
        else if (S_ISLNK(fileStat.st_mode))
            printf("Type: Symbolic link\n");
        else if (S_ISSOCK(fileStat.st_mode))
            printf("Type: Socket\n");
        else
            printf("Type: Unknown\n");

        return 0;
    }

//=============================================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ touch file14a.txt
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ ./14a file14a.txt
// File: file14a.txt
// Type: Regular file

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ mkdir dir14a
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ ./14a dir14a
// File: dir14a
// Type: Directory

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ ln -s file14a.txt softfile14a.txt
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ ./14a softfile14a.txt
// File: softfile14a.txt
// Type: Symbolic link

// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ mkfifo mypipe14a
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/14a.c$ ./14a mypipe14a
// File: mypipe14a
// Type: FIFO (named pipe)