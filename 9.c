
/*
============================================================================
Name : 9.c
Author : Sandiri Rohith
Description : Write a program to print the stats and information about a given file.
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<sys/stat.h>
#include<time.h>
#include<unistd.h>
#include<stdlib.h>
int main(){
    struct stat fileStat;
    char filename[]="myfile.txt";
    stat(filename,&fileStat);
    printf("File : %s\n",filename);
    printf("Inode : %ld \n",(long)fileStat.st_ino);
    printf("Number of hard links : %ld\n",(long)fileStat.st_nlink);
    printf("UID : %d\n",fileStat.st_uid);
    printf("GID : %d\n",fileStat.st_gid);
    printf("Size : %ld Bytes\n",(long)fileStat.st_size);
    printf("Block size : %ld Bytes\n",(long)fileStat.st_blksize);
    printf("Number of blocks : %ld \n", (long)fileStat.st_blocks);
    printf("time of last access : %s",ctime(&fileStat.st_atime));
    printf("time of last modification : %s",ctime(&fileStat.st_mtime));
    printf("time of last change : %s",ctime(&fileStat.st_ctime));
    return 0;
}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 9.c -o stats
rohithsandiri@Rohiths-MacBook-Air shared % ./stats
File : myfile.txt
Inode : 2807835 
Number of hard links : 1
UID : 501
GID : 20
Size : 121 Bytes
Block size : 4096 Bytes
Number of blocks : 8 
time of last access : Sat Sep  6 12:52:13 2025
time of last modification : Sat Sep  6 12:43:21 2025
time of last change : Sat Sep  6 12:43:26 2025
*/