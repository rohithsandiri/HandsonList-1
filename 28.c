/*
============================================================================
Name : 28.c
Author : Sandiri Rohith
Description : Write a program to get maximum and minimum real time priority.
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <sched.h>

int main() {
    int max_pri, min_pri;
    max_pri = sched_get_priority_max(SCHED_FIFO);
    min_pri = sched_get_priority_min(SCHED_FIFO);
    printf("SCHED_FIFO: Max Priority = %d, Min Priority = %d\n", max_pri, min_pri);
    max_pri = sched_get_priority_max(SCHED_RR);
    min_pri = sched_get_priority_min(SCHED_RR);
    printf("SCHED_RR: Max Priority = %d, Min Priority = %d\n", max_pri, min_pri);
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 28.c -o priority
rohithsandiri@Rohiths-MacBook-Air shared % ./priority
SCHED_FIFO: Max Priority = 47, Min Priority = 15
SCHED_RR: Max Priority = 47, Min Priority = 15
*/