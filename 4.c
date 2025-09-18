/*
============================================================================
Name : 4.c
Author : Sandiri Rohith
Description : 4. Write a program to open an existing file with read write mode. Try O_EXCL flag also.
Date: 3rd Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<string.h>
int main(){
    int fd;
    char filename[]="myfile.txt";
    fd = open(filename,O_RDWR);//opening file in readwrite mode
    if(fd==-1){
        printf("Failed to open the file %s in Read - Write mode\n ",filename);
        return 1;

    }
    else printf("Successfully opened the file %s in Read Write mode\n",filename);
    close(fd);

    //opening the existing file using O_EXCL flag
    //it will fail the open call if file already exists and succeed if file doesnt exists
    // here file already exists so it should fail
    fd = open(filename, O_RDWR | O_CREAT | O_EXCL, S_IRUSR | S_IWUSR);
    if(fd==-1){
        printf("Correctly failed to open the file because it already exists\n");

    }
    else {
        printf("Unexceptedly opened the file with O_EXCL");
        close(fd);
    }
    return 0;

}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 4.c
rohithsandiri@Rohiths-MacBook-Air shared % ./a.out
Successfully opened the file myfile.txt in Read Write mode
Correctly failed to open the file because it already exists

*/
