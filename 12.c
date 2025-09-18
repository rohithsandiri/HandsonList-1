
/*
============================================================================
Name : 12.c
Author : Sandiri Rohith
Description : 12. Write a program to find out the opening mode of a file. Use fcntl.
Date: 6th Sep, 2025.
============================================================================
*/



#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
int main(){
    int fd,flags,accessmode;
    char filename[]="testfile2.txt";

    fd=open(filename,O_RDWR);
    flags=fcntl(fd,F_GETFL);
    accessmode= flags & O_ACCMODE;
    if(accessmode == O_RDONLY)printf("File is opened in Read-only mode\n");
    else if (accessmode == O_WRONLY)printf("File is opened in Write-only mode\n");
    else if(accessmode == O_RDWR)printf("File is opened in Read-Write mode\n");
    close(fd);
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 12.c -o openmode
rohithsandiri@Rohiths-MacBook-Air shared % ./openmode
File is opened in Read-Write mode
*/