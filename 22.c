/*
============================================================================
Name : 22.c
Author : Sandiri Rohith
Description : Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file.
Date: 7th Sep, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int fd = open("testfile3.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (!fork()) {
        printf("Child writing. PID = %d\n", getpid());
        const char *child_msg = "Child writing to file.\n";
        write(fd, child_msg, strlen(child_msg));
    } else {
        printf("Parent writing. PID = %d\n", getpid());
        const char *parent_msg = "Parent writing to file.\n";
        write(fd, parent_msg, strlen(parent_msg));
    }
    close(fd);
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 22.c -o fork_write
rohithsandiri@Rohiths-MacBook-Air shared % ./fork_write          
Parent writing. PID = 4056
Child writing. PID = 4057

contents of the file:
rohithsandiri@Rohiths-MacBook-Air shared % vim testfile3.txt 
Parent writing to file.
Child writing to file.
*/
