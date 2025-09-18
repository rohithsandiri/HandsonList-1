/*
============================================================================
Name : 18a.c
Author : Sandiri Rohith
Description :  Write a program to perform Record locking.
a. Implement write lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
Date: 6th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#define RECORD_SIZE 10
#define NUM_RECORDS 3
int main(){
    char filename[]="records.txt";
    int fd;
    fd = open(filename, O_RDWR);
    int record_num;
    char data[RECORD_SIZE];
    printf("Enter record number to write (0-%d): ", NUM_RECORDS-1);
    scanf("%d", &record_num);
    printf("Enter data: ");
    scanf(" %[^\n]", data);

    struct flock lock;
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = record_num * RECORD_SIZE;
    lock.l_len = RECORD_SIZE;
    lock.l_pid = getpid();
    fcntl(fd, F_SETLKW, &lock);
    lseek(fd, record_num * RECORD_SIZE, SEEK_SET);
    char buffer[RECORD_SIZE];
    snprintf(buffer, sizeof(buffer), "%-*s", RECORD_SIZE - 1, data);
    write(fd, buffer, RECORD_SIZE);
    printf("Writer (PID %d) wrote to record %d: %s\n", getpid(), record_num, data);
    sleep(10);
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    close(fd);
    return 0;

}
/*
rohithsandiri@Rohiths-MacBook-Air shared % ./writelock
Enter record number to write (0-2): 1
Enter data: 103
Writer (PID 1834) wrote to record 1: 103
*/