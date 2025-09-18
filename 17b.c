/*
============================================================================
Name : 17b.c
Author : Sandiri Rohith
Description : 17. b. Write a separate program, to open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 6th Sep, 2025.
============================================================================
*/


#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
    int fd;
    struct flock lock;
    int ticket;
    char filename[]="ticket.txt";
    fd=open(filename,O_RDWR);
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0; 
    fcntl(fd,F_SETLKW,&lock);
    lseek(fd,0,SEEK_SET);
    read(fd,&ticket,sizeof(ticket));
    printf("Current ticket : %d\n",ticket);
    ticket++;
    lseek(fd, 0, SEEK_SET);
    write(fd,&ticket,sizeof(ticket));
    printf("New ticket reserved : %d\n",ticket);

    lock.l_type=F_UNLCK;
    fcntl(fd,F_SETLK,&lock);
    close(fd);
    return 0;
    
}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 17b.c -o reserve_ticket
rohithsandiri@Rohiths-MacBook-Air shared % ./reserve_ticket
Current ticket : 1
New ticket reserved : 2
rohithsandiri@Rohiths-MacBook-Air shared % ./reserve_ticket
Current ticket : 2
New ticket reserved : 3
rohithsandiri@Rohiths-MacBook-Air shared % ./reserve_ticket
Current ticket : 3
New ticket reserved : 4
*/