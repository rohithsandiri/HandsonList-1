/*
============================================================================
Name : 23.c
Author : Sandiri Rohith
Description : Write a program to create a Zombie state of the running program.
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    if (!fork()) {
        printf("Child process (PID = %d) exiting...\n", getpid());
        exit(0);
    } else {
        printf("Parent process (PID = %d) sleeping...\n", getpid());
        sleep(30); 
        printf("Parent exiting now.\n");
    }

    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 23.c -o zombie
rohithsandiri@Rohiths-MacBook-Air shared % ./zombie
Parent process (PID = 4417) sleeping...
Child process (PID = 4418) exiting...
Parent exiting now.


rohithsandiri@Rohiths-MacBook-Air shared % ps -l
  UID   PID  PPID        F CPU PRI NI       SZ    RSS WCHAN     S             ADDR TTY           TIME CMD
  501  4417  2013     4006   0  31  0 410077920   1056 -      S+                  0 ttys006    0:00.01 ./zombie
  501  4418  4417     2006   0   0  0        0      0 -      Z+                  0 ttys006    0:00.00 <defunct>
*/