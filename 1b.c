/*
============================================================================
Name : 1b.c
Author : Sandiri Rohith
Description : 1. Create the following types of a files using (i) shell command (ii) system call
b. hard link (link system call)
Date: 7th Sep, 2025.
============================================================================
*/


#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    if(link("target.txt", "hardlink2.txt") == -1) {
        perror("link failed");
        exit(1);
    }
    printf("Hard link created: hardlink.txt -> target.txt\n");
    return 0;
}


/*
(i) using shell command
rohithsandiri@Rohiths-MacBook-Air shared % ln target.txt hardlink.txt
rohithsandiri@Rohiths-MacBook-Air shared % ls -l
-rw-r--r--@  2 rohithsandiri  staff      76 Sep  7 18:13 hardlink.txt
-rw-r--r--@  2 rohithsandiri  staff      76 Sep  7 18:13 target.txt
//hardlink and target are pointing to same inode
*/
/*(ii) using system call
rohithsandiri@Rohiths-MacBook-Air shared % gcc 1b.c -o hardlink
rohithsandiri@Rohiths-MacBook-Air shared % ./hardlink          
Hard link created: hardlink2.txt -> target.txt
rohithsandiri@Rohiths-MacBook-Air shared % ls -l
-rw-r--r--@  3 rohithsandiri  staff      76 Sep  7 18:13 hardlink.txt
-rw-r--r--@  3 rohithsandiri  staff      76 Sep  7 18:13 hardlink2.txt
-rw-r--r--@  3 rohithsandiri  staff      76 Sep  7 18:13 target.txt
*/