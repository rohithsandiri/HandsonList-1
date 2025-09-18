/*
============================================================================
Name : 3.c
Author : Sandiri Rohith
Description : 3. Write a program to create a file and print the file descriptor value. Use creat ( ) system call
Date: 3rd Sep, 2025.
============================================================================
*/



#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<fcntl.h>
int main(){
    char filename[]="myfile.txt";
    int fd=creat(filename, S_IRUSR | S_IWUSR);
    if(fd==-1){
        perror("Error occurred while creating file");
    }
    printf("File %s successfully created.\n",filename);
    printf("File descriptor (fd) value: %d\n", fd);
    close(fd);
    return 0;
}

/*rohithsandiri@Rohiths-MacBook-Air shared % vim 3.c
rohithsandiri@Rohiths-MacBook-Air shared % gcc 3.c
rohithsandiri@Rohiths-MacBook-Air shared % ./a.out &
[1] 1836

output:

rohithsandiri@Rohiths-MacBook-Air shared % File myfile.txt successfully created.
File descriptor (fd) value: 3

*/
