#============================================================================
#Name : 1.fifo.sh
#Author : Mohit Khapekar
#Description : Create athe following types of files using (i) shell command (ii) System call
#                a. Soft Link
#                b. Hard Link
#                c. FIFO
#Date: 6th Sept, 2025.
#============================================================================


#!/bin/bash
mkfifo myfifo


#BEFORE CREATING FIFO
#mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

#-rwxrwxr-x 1 mohitkhapekar mohitkhapekar   25 Sep  7 02:18 1.fifo.sh
#-rw-rw-r-- 2 mohitkhapekar mohitkhapekar  11 Sep  7 02:08 text.txt

#AFTER CREATING FIFO
#mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

#-rwxrwxr-x 1 mohitkhapekar mohitkhapekar   25 Sep  7 02:18 1.fifo.sh
#prw-rw-r-- 1 mohitkhapekar mohitkhapekar    0 Sep  7 02:21 myfifo
#-rw-rw-r-- 2 mohitkhapekar mohitkhapekar   11 Sep  7 02:08 text.txt