/*
============================================================================
Name : 26.c
Author : Sandiri Rohith
Description : Write a program to execute an executable program.
a. use some executable program
b. pass some input to an executable program. (for example execute an executable of $./a.out name)
Date: 7th Sep, 2025.
============================================================================
*/


#include<stdio.h>
int main(int argc, char *argv[]){
    printf("Hello I'm %s!\n",argv[1]);
    return 0;
}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc hello.c -o hello
rohithsandiri@Rohiths-MacBook-Air shared % gcc 26.c -o link_exec
rohithsandiri@Rohiths-MacBook-Air shared % ./link_exec
Hello I'm Sandiri Rohith (MT2025111)!
*/
