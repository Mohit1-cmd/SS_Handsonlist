/*============================================================================
#Name : 21a.c
#Author : Mohit Khapekar
#Description : Write a program, call fork and print the parent and child process id.
#Date: 6th Aug, 2025.
#============================================================================*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid;

    pid = fork();   // Create a new process

    if (pid < 0) {
        // Fork failed
        perror("fork failed");
        return 1;
    } 
    //Running process is child process
    else if (pid == 0) {
        // Child process
        printf("I am the child process. My PID = %d, Parent PID = %d\n", getpid(), getppid());
    } 
    //Running process is parent process
    else {
        // Parent process
        printf("I am the parent process. My PID = %d, Child PID = %d\n", getpid(), pid);
    }

    return 0;
}
// =============================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/21a.c$ ./21a
// I am the parent process. My PID = 8052, Child PID = 8053
// I am the child process. My PID = 8053, Parent PID = 8052