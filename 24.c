/*
============================================================================
Name : 24.c
Author : Sandiri Rohith
Description : Write a program to create an orphan process.
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    if (!fork()) {
        sleep(5);
        printf("Child process: PID = %d, Parent PID = %d\n", getpid(), getppid());
        printf("Child is now an orphan because parent has exited.\n");
    } else {
        printf("Parent process: PID = %d exiting...\n", getpid());
        exit(0);
    }
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % ./orphan
Parent process: PID = 5097 exiting...
rohithsandiri@Rohiths-MacBook-Air shared % Child process: PID = 5098, Parent PID = 1
Child is now an orphan because parent has exited.


rohithsandiri@Rohiths-MacBook-Air shared % ps -l
  UID   PID  PPID        F CPU PRI NI       SZ    RSS WCHAN     S             ADDR TTY           TIME CMD
  501  5098     1        6   0  31  0 410077920    848 -      S                   0 ttys010    0:00.00 ./orphan

*/