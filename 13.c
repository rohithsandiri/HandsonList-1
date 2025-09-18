
/*
============================================================================
Name : 13.c
Author : Sandiri Rohith
Description : 13. Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<sys/select.h>
#include<stdlib.h>
int main(){
    fd_set readfds;
    struct timeval tv;
    int retval;
    FD_ZERO(&readfds);
    FD_SET(STDIN_FILENO,&readfds);
    tv.tv_sec=10;
    tv.tv_usec=0;
    printf("Waiting for input for 10 seconds\n");
    retval=select(STDIN_FILENO + 1,&readfds,NULL,NULL,&tv);
    if(retval==0){
        printf("No data within 10 seconds\n");
    }
    else {
        if(FD_ISSET(STDIN_FILENO,&readfds)){
            printf("Data is available now\n");
        }
    }
    return 0;
}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 13.c -o select
rohithsandiri@Rohiths-MacBook-Air shared % ./select
Waiting for input for 10 seconds
No data within 10 seconds
rohithsandiri@Rohiths-MacBook-Air shared % ./select
Waiting for input for 10 seconds
Hii
Data is available now
*/