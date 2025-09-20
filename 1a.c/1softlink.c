/*
============================================================================
Name : 1softlink.c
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

//Softlink
int main() {
    const char *target = "text.txt";
    const char *link = "softlink.txt";
    if (symlink("file.txt", "softlink.txt") == -1) {
        perror("symlink");
        return 1;
    }
    return 0;
}

//BEFORE EXECUTING SOFTLINK SYSTEM CALL
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l
//-rw-rw-r-- 1 mohitkhapekar mohitkhapekar  703 Sep  7 02:02 1softlink.c
//-rw-rw-r-- 2 mohitkhapekar mohitkhapekar   11 Sep  7 02:08 text.txt

//AFTER EXECUTING SOFTLINK SYSTEM CALL
//mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l
//-rwxrwxr-x 1 mohitkhapekar mohitkhapekar   699 Sep  7 02:36 1softlink.c
//lrwxrwxrwx 1 mohitkhapekar mohitkhapekar     8 Sep  7 02:36 softlink.txt -> file.txt
//-rwxrwxr-x 2 mohitkhapekar mohitkhapekar    11 Sep  7 02:08 text.txt