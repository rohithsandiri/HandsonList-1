/*
============================================================================
Name : 14.c
Author : Sandiri Rohith
Description : 14. Write a program to find the type of a file.
a. Input should be taken from command line.
b. program should be able to identify any type of a file.
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<sys/stat.h>
int main(int argc,char* argv[]){
    struct stat fileStat;
    stat(argv[1],&fileStat);
    if(S_ISREG(fileStat.st_mode))printf("Regular File\n");
    else if(S_ISDIR(fileStat.st_mode))printf("Directory\n");
    else if(S_ISCHR(fileStat.st_mode))printf("Character Device\n");
    else if(S_ISBLK(fileStat.st_mode))printf("Block device\n");
    else if(S_ISFIFO(fileStat.st_mode))printf("FIFO / Named Pipe\n");
    else if(S_ISLNK(fileStat.st_mode))printf("Symbolic link\n");
    else if(S_ISSOCK(fileStat.st_mode))printf("Socket\n");
    else printf("Unknown\n");
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 14.c -o filetype 
rohithsandiri@Rohiths-MacBook-Air shared % ./filetype myfile.txt
Regular File
*/