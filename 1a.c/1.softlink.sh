#============================================================================
#Name : 1.softlink.sh
#Author : Mohit Khapekar
#Description : Create athe following types of files using (i) shell command (ii) System call
#                a. Soft Link
#                b. Hard Link
#                c. FIFO
#Date: 6th Sept, 2025.
#============================================================================

#!/bin/bash
ln -s text.txt text_softlink

#BEFORE CREATING SOFT LINK
#mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

#-rwxrwxr-x 1 mohitkhapekar mohitkhapekar  43 Sep  7 02:07 1.softlink.sh
#-rw-rw-r-- 1 mohitkhapekar mohitkhapekar  11 Sep  7 02:08 text.txt

#AFTER CREATING SOFT LINK
#mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/1a.c$ ls -l

#-rwxrwxr-x 1 mohitkhapekar mohitkhapekar 343 Sep  7 02:11 1.softlink.sh
#lrwxrwxrwx 1 mohitkhapekar mohitkhapekar   8 Sep  7 02:11 text_softlink -> text.txt
#-rw-rw-r-- 1 mohitkhapekar mohitkhapekar  11 Sep  7 02:08 text.txt