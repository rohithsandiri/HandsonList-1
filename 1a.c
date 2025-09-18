/*
============================================================================
Name : 1a.c
Author : Sandiri Rohith
Description : 1. Create the following types of a files using (i) shell command (ii) system call
a. soft link (symlink system call)
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    if(symlink("target.txt", "softlink2.txt") == -1) {
        perror("symlink failed");
        exit(1);
    }
    printf("Symbolic link created: softlink.txt -> target.txt\n");
    return 0;
}



/*
// (i)creating softlink using shell command:
terminal:
rohithsandiri@Rohiths-MacBook-Air shared % vim target.txt
rohithsandiri@Rohiths-MacBook-Air shared % echo "Hello this is the target file you need to create symbolic link to this file" > target.txt
rohithsandiri@Rohiths-MacBook-Air shared % ln -s target.txt softlink.txt
rohithsandiri@Rohiths-MacBook-Air shared % ls -l
output:
lrwxr-xr-x@  1 rohithsandiri  staff      10 Sep  7 18:14 softlink.txt -> target.txt
-rw-r--r--@  1 rohithsandiri  staff      76 Sep  7 18:13 target.txt

rohithsandiri@Rohiths-MacBook-Air shared % cat softlink.txt
Hello this is the target file you need to create symbolic link to this file

*/
/*
(ii)
creating symlink using system call
rohithsandiri@Rohiths-MacBook-Air shared % gcc 1a.c -o symlink
rohithsandiri@Rohiths-MacBook-Air shared % ./symlink
Symbolic link created: softlink.txt -> target.txt
rohithsandiri@Rohiths-MacBook-Air shared % ls -l
lrwxr-xr-x@  1 rohithsandiri  staff      10 Sep  7 18:20 softlink2.txt -> target.txt
*/