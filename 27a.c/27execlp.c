/*============================================================================
#Name : 27execlp.c
#Author : Mohit Khapekar
#Description : Write a program to execute ls -Rl by the following system calls
               a. execl
               b. execlp
               c. execle
               d. execv
               e. execvp
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

//execlp
int main() {
    printf("Executing ls -Rl using execlp...\n");

    execlp("ls", "ls", "-Rl", NULL);

    perror("execlp failed");
    return 1;
}

//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/27a.c$ ./27execlp
// Executing ls -Rl using execlp...
// .:
// total 60
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:34 27execl
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1371 Sep  7 21:35 27execl.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execle.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:36 27execlp
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   639 Sep  7 21:35 27execlp.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execv.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execvp.c