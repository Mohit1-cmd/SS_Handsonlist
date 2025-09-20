/*============================================================================
#Name : 26a.c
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
    const char *program = "./file26.out";  // NOTE: needs "./" if not in PATH
    const char *arg1 = "name";

    printf("Executing %s with argument \"%s\"...\n", program, arg1);

    execl(program, program, arg1, (char *)NULL);

    perror("execl failed");
    return 1;
}



