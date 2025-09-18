
/*
============================================================================
Name : 8.c
Author : Sandiri Rohith
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.
Close the file when end of file is reached.
Date: 6th Sep, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main(){
    char filename[]="myfile.txt";
    int num_bytes;
    char buffer[256];
    int fd;
    int start=0;
    fd=open(filename,O_RDONLY);
    while((num_bytes=read(fd,buffer,sizeof(buffer)-1))>0){
        for(int i=0;i<num_bytes;i++){
            if(buffer[i]=='\n'){
                write(STDOUT_FILENO,&buffer[start],i-start+1);
                start=i+1;
            }
        }
        if(start<num_bytes){
            lseek(fd,start-num_bytes,SEEK_CUR);
        }
        start=0;
    }
    close(fd);
    return 0;

}

/*
//terminal commands:
rohithsandiri@Rohiths-MacBook-Air shared % vim 8.c
rohithsandiri@Rohiths-MacBook-Air shared % gcc 8.c -o display
//output:
rohithsandiri@Rohiths-MacBook-Air shared % ./display
Hii this is the first line
This is the second line
This is the third line
This is the fourth line
This is the fifth line

//file content: myfile.txt
Hii this is the first line
This is the second line
This is the third line
This is the fourth line
This is the fifth line

*/