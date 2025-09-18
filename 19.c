/*
============================================================================
Name : 19.c
Author : Sandiri Rohith
Description : Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdint.h>
#include <unistd.h>

#if defined(__x86_64__) || defined(__i386__)
#define RDTSC(dst) asm volatile("rdtsc" : "=A"(dst))
#elif defined(__aarch64__)
#define RDTSC(dst) asm volatile("mrs %0, cntvct_el0" : "=r"(dst))
#endif

int main() {
    uint64_t s,e;
    RDTSC(s); getpid(); RDTSC(e);
    printf("%llu\n", (unsigned long long)(e-s));
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 19.c -o rdtsc_getpid
rohithsandiri@Rohiths-MacBook-Air shared % ./rdtsc_getpid
735
*/