/*============================================================================
#Name : 6a.c
#Author : Mohit Khapekar
#Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
#Date: 6th Sept, 2025.
#============================================================================*/

#include <unistd.h>   // for read(), write()
#include <stdlib.h>   // for exit()

int main() {
    char buffer[1024];
    int n;

    // Continuously read from stdin and write to stdout
    while ((n = read(0, buffer, sizeof(buffer))) > 0) { // n = bytes read
        write(1, buffer, n);
    }

    if (n < 0) {
        write(2, "Error reading from STDIN\n", 25);  // write error to STDERR
        exit(1);
    }

    return 0;
}
//==============================================================================================
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved$ cd 6a.c
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/6a.c$ ./6a
// This is Mohit Khapekar, rollno: MT2025074, doing my SS Assignment
// This is Mohit Khapekar, rollno: MT2025074, doing my SS Assignment