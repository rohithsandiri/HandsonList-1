/*
============================================================================
Name : 29.c
Author : Sandiri Rohith
Description : Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO,
SCHED_RR).
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <errno.h>
#include <string.h>

void prnt_policy(int policy) {
    switch (policy) {
        case SCHED_OTHER: printf("SCHED_OTHER (default)\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO (real-time)\n"); break;
        case SCHED_RR:    printf("SCHED_RR (real-time)\n"); break;
        default:          printf("Unknown policy\n");
    }
}
int main() {
    int pol;
    struct sched_param param;
    pol = sched_getscheduler(0);
    if (pol == -1) {
        perror("sched_getscheduler");
        exit(1);
    }
    printf("Current scheduling policy: ");
    prnt_policy(pol);
    if (sched_getparam(0, &param) == -1) {
        perror("sched_getparam");
        exit(1);
    }
    printf("Current priority: %d\n", param.sched_priority);
    param.sched_priority = sched_get_priority_max(SCHED_FIFO);
    if (sched_setscheduler(0, SCHED_FIFO, &param) == -1) {
        perror("sched_setscheduler to SCHED_FIFO");
    } else {
        printf("Changed to SCHED_FIFO with priority %d\n", param.sched_priority);
    }
    pol = sched_getscheduler(0);
    printf("Updated scheduling policy: ");
    prnt_policy(pol);
    param.sched_priority = sched_get_priority_min(SCHED_RR);
    if (sched_setscheduler(0, SCHED_RR, &param) == -1) {
        perror("sched_setscheduler to SCHED_RR");
    } else {
        printf("Changed to SCHED_RR with priority %d\n", param.sched_priority);
    }
    pol = sched_getscheduler(0);
    printf("Updated scheduling policy: ");
    prnt_policy(pol);
    return 0;
}
/*
rohithsandiri@rohithsandiri:~/code$ gcc 29.c -o sched_demo
rohithsandiri@rohithsandiri:~/code$ sudo ./sched_demo
Current scheduling policy: SCHED_OTHER (default)
Current priority: 0
Changed to SCHED_FIFO with priority 99
Updated scheduling policy: SCHED_FIFO (real-time)
Changed to SCHED_RR with priority 1
Updated scheduling policy: SCHED_RR (real-time)
*/