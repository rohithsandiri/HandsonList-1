/*
============================================================================
Name : 16a.c
Author : Sandiri Rohith
Description : 16 Write a program to perform mandatory locking.
a. Implement write lock
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
int main(){
    int fd;
    char filename[]="myfile.txt";
    fd=open(filename,O_RDWR);
    //Its a write lock program
    printf("Trying to get a write lock on file %s\n",filename);
    //locking
    struct flock fl;
    fl.l_type=F_WRLCK;
    fl.l_whence=SEEK_SET;
    fl.l_start=0;
    fl.l_len=0;
    fl.l_pid=getpid();
    fcntl(fd,F_SETLKW,&fl);
    printf("Write Lock acquired on file %s\n",filename);
    printf("Press Enter to release lock\n");
    getchar();
    //unlocking
    fl.l_type=F_UNLCK;
    fcntl(fd,F_SETLK,&fl);
    printf("Write Lock released on file %s\n",filename);
    close(fd);
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % ./writ
elock
Trying to get a write lock on file myfile.txt
Write Lock acquired on file myfile.txt
Press Enter to release lock

Write Lock released on file myfile.txt
*/