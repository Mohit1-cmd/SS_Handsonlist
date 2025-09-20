/*============================================================================
#Name : 27execv.c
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

//execv
int main() {
    char *args[] = { "ls", "-Rl", NULL };

    printf("Executing ls -Rl using execv...\n");

    execv("/bin/ls", args);

    perror("execv failed");
    return 1;
}

//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/27a.c$ ./27execvp
// Executing ls -Rl using execv...
// .:
// total 100
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:34 27execl
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1371 Sep  7 21:35 27execl.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17560 Sep  7 21:37 27execle
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1543 Sep  7 21:38 27execle.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:36 27execlp
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1407 Sep  7 21:37 27execlp.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execv.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17552 Sep  7 21:39 27execvp
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   670 Sep  7 21:39 27execvp.c