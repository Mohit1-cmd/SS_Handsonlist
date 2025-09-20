/*============================================================================
#Name : 13a.c
#Author : Mohit Khapekar
#Description : Write a program to wait for a STDIN for 10 seconds using select. 
                Write a proper print statement to verify whether the data is available within 10 seconds or not (check in $man 2 select).
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/select.h>   // for select()

int main() {
    fd_set readfds;
    struct timeval timeout;
    int ret;

    // Clear the set
    FD_ZERO(&readfds);

    // Add STDIN (fd = 0) to the set
    FD_SET(0, &readfds);

    // Set timeout to 10 seconds
    timeout.tv_sec = 10;
    timeout.tv_usec = 0;

    printf("Waiting for input on STDIN (10 seconds timeout)...\n");
    fflush(stdout);

    // Call select: monitor stdin (fd=0)
    ret = select(1, &readfds, NULL, NULL, &timeout);

    if (ret == -1) {
        perror("select error");
        exit(1);
    } else if (ret == 0) {
        printf("Timeout: No data entered within 10 seconds.\n");
    } else {
        if (FD_ISSET(0, &readfds)) {
            printf("Data is available on STDIN! You can read it now.\n");
        }
    }

    return 0;
}

//====================================================================================================
//NO DATA ENTERED IN 10 SECONDS
// Waiting for input on STDIN (10 seconds timeout)...
// Timeout: No data entered within 10 seconds.
// [1] + Done 

//DATA ENTERED
// Waiting for input on STDIN (10 seconds timeout)...
// Hello World
// Data is available on STDIN! You can read it now.
// [1] + Done                       "/usr/bin/gdb" --interpreter=mi --tty=${DbgTerm} 0<"/tmp/Microsoft-MIEngine-In-viaogkyy.fve" 1>"/tmp/Microsoft-MIEngine-Out-kub51x34.nfn"
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/13a.c$ Hello World