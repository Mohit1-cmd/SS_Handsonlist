#============================================================================
#Name : 1.hardlink.sh
#Author : Mohit Khapekar
#Description : Create athe following types of files using (i) shell command (ii) System call
#                a. Soft Link
#                b. Hard Link
#                c. FIFO
#Date: 6th Sept, 2025.
#============================================================================

#!/bin/bash
ln text.txt text_hardlink

#BEFORE CREATING HARD LINK
#mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

#-rwxrwxr-x 1 mohitkhapekar mohitkhapekar  37 Sep  7 02:15 1.hardlink.sh
#-rw-rw-r-- 1 mohitkhapekar mohitkhapekar  11 Sep  7 02:08 text.txt

#AFTER CREATING HARD LINK
#mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

#-rwxrwxr-x 1 mohitkhapekar mohitkhapekar  37 Sep  7 02:15 1.hardlink.sh
#-rw-rw-r-- 2 mohitkhapekar mohitkhapekar  11 Sep  7 02:08 text_hardlink
#-rw-rw-r-- 2 mohitkhapekar mohitkhapekar  11 Sep  7 02:08 text.txt