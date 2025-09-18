/*
============================================================================
Name : 18-init_records.c
Author : Sandiri Rohith
Description :  Write a program to perform Record locking.
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
Date: 6th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include<string.h>

#define RECORD_SIZE 10
#define NUM_RECORDS 3

int main() {
    char filename[]="records.txt";
    int fd = open(filename, O_RDWR, 0666);
    char buffer[RECORD_SIZE];
    const char *values[NUM_RECORDS] = {"101", "102", "103"};

    for (int i = 0; i < NUM_RECORDS; i++) {
        memset(buffer, ' ', RECORD_SIZE);
        snprintf(buffer, sizeof(buffer), "%-*s", RECORD_SIZE - 1, values[i]);
        write(fd, buffer, RECORD_SIZE);
    }
    printf("Initialized %s with records: 101, 102, 103 (10 bytes each)\n", filename);
    close(fd);
    return 0;
}
/*
contents of the record:
101      ^@103      ^@103      ^@
*/
