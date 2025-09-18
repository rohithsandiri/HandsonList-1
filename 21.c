/*
============================================================================
Name : 21.c
Author : Sandiri Rohith
Description : Write a program, call fork and print the parent and child process id
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    if (!fork()) {
        printf("Child process: PID = %d, Parent PID = %d\n", getpid(), getppid());
    } else {
        printf("Parent process: PID = %d, Child PID = %d\n", getpid(), getpid()+1);
    }
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 21.c -o fork
rohithsandiri@Rohiths-MacBook-Air shared % ./fork
Parent process: PID = 3289, Child PID = 3290
Child process: PID = 3290, Parent PID = 3289
*/