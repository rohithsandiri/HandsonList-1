/*
============================================================================
Name : 6.c
Author : Sandiri Rohith
Description : 6. Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
Date: 3rd Sep, 2025.
============================================================================
*/

#include<unistd.h>
#include<stdlib.h>
int main(){
    char buffer[1024];
    int num_bytes;
    while((num_bytes=read(0,buffer,sizeof(buffer)))>0){
        write(1,buffer,num_bytes);
    }
    if(num_bytes<0){
        write(2,"Error adding from STDIN\n",25);
        exit(1);
    }
    return 0;

}

/*

rohithsandiri@rohithsandiri:~/code$ vim 6.c
rohithsandiri@rohithsandiri:~/code$ kill -9 5114
rohithsandiri@rohithsandiri:~/code$ ./stdin
Hello PC, now I'm directly writing thorugh write()!!

*/
