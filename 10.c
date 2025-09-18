
/*
============================================================================
Name : 10.c
Author : Sandiri Rohith
Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
    int fd;
    char filename[]="testfile1.txt";
    off_t offset;
    fd=open(filename,O_RDWR,0644);
    write(fd,"AAAAAAAAAA",10);
    offset=lseek(fd,10,SEEK_CUR);
    printf("current value of offset after using lseek %ld\n",(long)offset);
    write(fd,"BBBBBBBBBB",10);
    close(fd);
    
}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 10.c -o lseek
rohithsandiri@Rohiths-MacBook-Air shared % ./lseek
current value of offset after using lseek 20
rohithsandiri@Rohiths-MacBook-Air shared % od -c testfile1.txt
0000000    A   A   A   A   A   A   A   A   A   A  \0  \0  \0  \0  \0  \0
0000020   \0  \0  \0  \0   B   B   B   B   B   B   B   B   B   B        
0000036
*/
