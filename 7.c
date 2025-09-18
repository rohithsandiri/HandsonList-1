
/*
============================================================================
Name : 7.c
Author : Sandiri Rohith
Description : 7. Write a program to copy file1 into file2 ($cp file1 file2).
Date: 3rd Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>

int main(char* arg[]){
    char buffer[1024];
    int fd1,fd2;
    int num_bytes;

    fd1=open(arg[1],O_RDONLY);
    if(fd1<0){
        perror("Error opening the source file\n");
        exit(1);
    }
    fd2=open(arg[2],O_WRONLY | O_CREAT | O_TRUNC,0644);
    if(fd2<0){
        perror("Error opening the destionation file");
        close(fd1);
        exit(1);
    }
    while((num_bytes=read(fd1,buffer,sizeof(buffer)))>0){
        if(write(fd2,buffer,num_bytes)!=num_bytes){
            perror("Error writing to destination file");
            close(fd1);
            close(fd2);
            exit(1);
        }

    }
    if(num_bytes<0){
        perror("Error reading from the source file");
        exit(1);
    }
    return 0;

}

/*

rohithsandiri@rohithsandiri:~/code$ vim source.txt    // created a source file and wrote contents into it

//Hello , This is a source file. You need to copy this content into exactly into the destination file.


rohithsandiri@rohithsandiri:~/code$ vim destination.txt.  //created an empty destinationo file
rohithsandiri@rohithsandiri:~/code$ vim 7.c
rohithsandiri@rohithsandiri:~/code$ gcc 7.c -o copy
rohithsandiri@rohithsandiri:~/code$ ./copy source.txt destination.txt
rohithsandiri@rohithsandiri:~/code$ vim destination.txt
// contents in destination file are:
//Hello , This is a source file. You need to copy this content into exactly into the destination file.




*/