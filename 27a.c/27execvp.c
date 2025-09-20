/*============================================================================
#Name : 27a.c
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

//execvp
int main() {
    char *args[] = { "ls", "-Rl", NULL };

    printf("Executing ls -Rl using execvp...\n");

    execvp("ls", args);

    perror("execvp failed");
    return 1;
}

//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/27a.c$ ./27execvp
// Executing ls -Rl using execvp...
// .:
// total 100
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:34 27execl
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1375 Sep  7 21:40 27execl.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17560 Sep  7 21:37 27execle
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1548 Sep  7 21:40 27execle.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:36 27execlp
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1412 Sep  7 21:40 27execlp.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1586 Sep  7 21:40 27execv.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17560 Sep  7 21:41 27execvp
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   669 Sep  7 21:41 27execvp.c