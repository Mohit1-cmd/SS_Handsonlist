/*============================================================================
#Name : 27execle.c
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

//execle
int main() {
    char *envp[] = { "PATH=/bin:/usr/bin", NULL };

    printf("Executing ls -Rl using execle...\n");

    execle("/bin/ls", "ls", "-Rl", NULL, envp);

    perror("execle failed");
    return 1;
}


//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/27a.c$ ./27execle
// Executing ls -Rl using execle...
// .:
// total 80
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:34 27execl
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1371 Sep  7 21:35 27execl.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17560 Sep  7 21:37 27execle
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   702 Sep  7 21:37 27execle.c
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:36 27execlp
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar  1407 Sep  7 21:37 27execlp.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execv.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execvp.c