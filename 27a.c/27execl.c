/*============================================================================
#Name : 27execl.c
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

//using execl
int main() {
    printf("Executing ls -Rl using execl...\n");

    execl("/bin/ls", "ls", "-Rl", NULL);

    perror("execl failed");  // Only reached if execl fails
    return 1;
}
//==================================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/27a.c$ ./27execl
// Executing ls -Rl using execl...
// .:
// total 40
// -rwxrwxr-x 1 mohitkhapekar mohitkhapekar 17416 Sep  7 21:34 27execl
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   678 Sep  7 21:34 27execl.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execle.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execlp.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execv.c
// -rw-rw-r-- 1 mohitkhapekar mohitkhapekar   422 Sep  7 21:33 27execvp.c