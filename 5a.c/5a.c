/*============================================================================
#Name : 5a.c
#Author : Mohit Khapekar
#Description : Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd[5];
    char filename[20];

    // Create 5 new files
    for (int i = 0; i < 5; i++) {
        sprintf(filename, "file%d.txt", i+1);
        fd[i] = creat(filename, 0644);  
        if (fd[i] == -1) {
            perror("creat");
            exit(1);
        }
        printf("Created %s with FD = %d\n", filename, fd[i]);
    }

    printf("Process PID: %d\n", getpid());

    // Infinite loop so process stays alive
    while (1) {
        printf("Running..");
        fflush(stdout);
        sleep(3);
    }

    // Close files (this part is never reached in infinite loop)
    for (int i = 0; i < 5; i++) {
        close(fd[i]);
    }

    return 0;
}

//===================================================================================================
//Terminal 1:
// Created file1.txt with FD = 3
// Created file2.txt with FD = 4
// Created file3.txt with FD = 5
// Created file4.txt with FD = 6
// Created file5.txt with FD = 7
// Process PID: 25271
// Running..Running..Running..Running..Running..


//Terminal 2:
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:/proc/25271/fd$ ls -l
// total 0
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 0 -> /dev/pts/5
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 1 -> /dev/pts/5
// lr-x------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 103 -> /snap/code/201/usr/share/code/v8_context_snapshot.bin
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 2 -> /dev/pts/5
// l-wx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 3 -> /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/5a.c/file1.txt
// l-wx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 4 -> /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/5a.c/file2.txt
// l-wx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 40 -> /home/mohitkhapekar/.config/Code/logs/20250907T033021/ptyhost.log
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 41 -> 'socket:[101189]'
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 42 -> /dev/ptmx
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 43 -> /dev/ptmx
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 44 -> /dev/ptmx
// lrwx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 45 -> /dev/ptmx
// l-wx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 5 -> /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/5a.c/file3.txt
// l-wx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 6 -> /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/5a.c/file4.txt
// l-wx------ 1 mohitkhapekar mohitkhapekar 64 Sep  7 03:56 7 -> /home/mohitkhapekar/Documents/SS_Hands_on_List_Solved/5a.c/file5.txt