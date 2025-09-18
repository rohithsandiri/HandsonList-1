/*
============================================================================
Name : 17a.c
Author : Sandiri Rohith
Description : 17. a. Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit.
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
    int fd;
    int ticket=1;
    char filename[]="ticket.txt";
    fd=open(filename,O_WRONLY,0644);
    write(fd,&ticket,sizeof(ticket));
    printf("Intialized ticket : %d\n",ticket);
    close(fd);
    return 0;

}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 17a.c -o init_ticket
rohithsandiri@Rohiths-MacBook-Air shared % ./init
_ticket
Intialized ticket : 1
*/