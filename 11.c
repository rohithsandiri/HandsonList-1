
/*
============================================================================
Name : 11.c
Author : Sandiri Rohith
Description : 11. Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
a. use dup
b. use dup2
c. use fcntl
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
    int fd;
    char filename[]="testfile2.txt";
    int fd_dup1,fd_dup2,fd_dup3;
    fd=open(filename,O_WRONLY,0644);
    fd_dup1=dup(fd);//doesnt care about the number of file descriptor
    fd_dup2=dup2(fd,100);//exactly 100 as new file descriptor
    fd_dup3=fcntl(fd,F_DUPFD,50);//atleast 50 or above as file descriptor
    write(fd,"Hello from fd\n",14);
    write(fd_dup1,"Hello from fd_dup1(dup)\n", 24);
    write(fd_dup2,"Hello from fd_dup2(dup2)\n",25);
    write(fd_dup3,"Hello from fd_dup3(fcntl)\n",26);
    close(fd);
    close(fd_dup1);
    close(fd_dup2);
    close(fd_dup3);
    return 0;
}
/*

rohithsandiri@Rohiths-MacBook-Air shared % gcc 11.c -o dupfd
rohithsandiri@Rohiths-MacBook-Air shared % ./dupfd
rohithsandiri@Rohiths-MacBook-Air shared % vim testfile2.txt

content in the testfile2.txt :
Hello from fd
Hello from fd_dup1(dup)
Hello from fd_dup2(dup2)
Hello from fd_dup3(fcntl)
*/
