/*
============================================================================
Name : 1fifo.c
Author : Mohit Khapekar
Description : Create athe following types of files using (i) shell command (ii) System call
                a. Soft Link
                b. Hard Link
                c. FIFO
Date: 26th Sept, 2025.
============================================================================
*/


#include <stdio.h>
#include <unistd.h>

//FIFO
int main() {
    if (mkfifo("fifo", 0666) == -1) {
        perror("mkfifo");
        return 1;
    }
    printf("FIFO created: myfifo\n");
    return 0;
}


//BEFORE EXECUTING mkfifo SYSTEM CALL
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l
//-rw-rw-r-- 1 mohitkhapekar mohitkhapekar   595 Sep  7 02:48 1fifo.c
//-rwxrwxr-x 3 mohitkhapekar mohitkhapekar    11 Sep  7 02:08 text.txt

//AFTER EXECUTING mkfifo SYSTEM CALL
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l
//-rw-rw-r-- 1 mohitkhapekar mohitkhapekar   595 Sep  7 02:48 1fifo.c
//prw-rw-r-- 1 mohitkhapekar mohitkhapekar     0 Sep  7 02:48 fifo
//-rwxrwxr-x 3 mohitkhapekar mohitkhapekar    11 Sep  7 02:08 text.txt