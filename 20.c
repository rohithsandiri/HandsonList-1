/*
============================================================================
Name : 20.c
Author : Sandiri Rohith
Description : Find out the priority of your running program. Modify the priority with nice command.
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <unistd.h>

int main() {
    int curr = getpriority(PRIO_PROCESS, 0);
    printf("Current nice value: %d\n", curr);
    if (nice(5) == -1) {
        perror("Failed to change nice value");
    }
    int new = getpriority(PRIO_PROCESS, 0);
    printf("New nice value after adding 5: %d\n", new);
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 20.c -o nice
rohithsandiri@Rohiths-MacBook-Air shared % ./nice
Current nice value: 0
New nice value after adding 5: 5
*/
