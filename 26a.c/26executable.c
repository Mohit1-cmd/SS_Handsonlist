/*============================================================================
#Name : 25a.c
#Author : Mohit Khapekar
#Description : Write a program to execute an executable program.
                a. use some executable program
                b. pass some input to an executable program. (for example execute an executable of $./a.out name)
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    printf("Running `ls -l` using execlp...\n");

    // Replace current process with "ls -l"
    execlp("ls", "ls", "-l", NULL);

    // If execlp fails
    perror("execlp failed");
    return 1;
}
//=======================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/26a.c$ ./26executable
// Running `ls -l` using execlp...
// total 28
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17432 Sep  7 16:23 26executable
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   719 Sep  7 16:21 26executable.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   446 Sep  7 16:20 26inputexe.c