/*
============================================================================
Name : 25.c
Author : Sandiri Rohith
Description : Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>

int main() {
    pid_t pid;
    if (!(pid = fork())) {
        //first child;
        printf("Child 1: PID = %d\n", getpid());
        sleep(2);
        exit(0);
    } else {
        if (!(pid = fork())) {
            //2nd child
            printf("Child 2: PID = %d\n", getpid());
            sleep(2);
            exit(0);
        } else {
            if (!(pid = fork())) {
                // 3rdchild
                printf("Child 3: PID = %d\n", getpid());
                sleep(2);
                exit(0);
            } else {
                printf("Parent: PID = %d, waiting for Child 2 (PID = %d)\n", getpid(), pid-1);
                //assuming second child's PID is pid-1
                waitpid(pid-1, NULL, 0); // wait for 2nd child;
                printf("Parent: Child 2 finished.\n");
                // wait for other child;
                wait(NULL);
                wait(NULL);
                printf("Parent: All children finished. Exiting.\n");
            }
        }
    }

    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 25.c -o wait
rohithsandiri@Rohiths-MacBook-Air shared % ./wait
Child 1: PID = 5473
Child 2: PID = 5474
Parent: PID = 5472, waiting for Child 2 (PID = 5474)
Child 3: PID = 5475
Parent: Child 2 finished.
Parent: All children finished. Exiting.
*/