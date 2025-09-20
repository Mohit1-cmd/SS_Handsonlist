/*
============================================================================
Name : 1hardlink.c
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

//Hardlink
int main() {
    const char *target = "text.txt";
    const char *hlink = "hardlink.txt";
    if (link("text.txt", "hardlink.txt") == -1) {
        perror("link");
        return 1;
    }
    return 0;
}

//BEFORE EXECUTING HARDLINK SYSTEM CALL
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l
//-rwxrwxr-x 1 mohitkhapekar mohitkhapekar   699 Sep  7 02:36 1hardlink.c
//-rwxrwxr-x 2 mohitkhapekar mohitkhapekar    11 Sep  7 02:08 text.txt

//AFTER EXECUTING HARDLINK SYSTEM CALL
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

//-rw-rw-r-- 1 mohitkhapekar mohitkhapekar   648 Sep  7 02:43 1hardlink.c
//-rwxrwxr-x 3 mohitkhapekar mohitkhapekar    11 Sep  7 02:08 hardlink.txt
//-rwxrwxr-x 3 mohitkhapekar mohitkhapekar    11 Sep  7 02:08 text.txt