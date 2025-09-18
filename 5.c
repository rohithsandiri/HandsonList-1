/*
============================================================================
Name : 5.c
Author : Sandiri Rohith
Description : 5.Write a program to create five new files with infinite loop. Execute the program in the background
and check the file descriptor table at /proc/pid/fd.
Date: 3rd Sep, 2025.
============================================================================
*/

#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main (){
    int fd[5];
    char filename[20];
    for(int i=0;i<5;i++){
        sprintf(filename,"file%d.txt",i+1);
        fd[i]=open(filename, O_CREAT | O_RDWR,0644);
        if(fd[i]==-1){
            perror("open");
            return 1;

        }
        else{
            printf("Opened %s with fd =%d\n",filename,fd[i]);
        }
    }
    while(1){
        sleep(5);
    }
    return 0;
}

/*

rohithsandiri@rohithsandiri:~$ ./create_loop &
[1] 4505
rohithsandiri@rohithsandiri:~$ Opened file1.txt with fd =3
Opened file2.txt with fd =4
Opened file3.txt with fd =5
Opened file4.txt with fd =6
Opened file5.txt with fd =7

output:

rohithsandiri@rohithsandiri:~$ ls -l /proc/4505/fd
total 0
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 0 -> /dev/pts/1
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 1 -> /dev/pts/1
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 2 -> /dev/pts/1
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 3 -> /home/rohithsandiri/file1.txt
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 4 -> /home/rohithsandiri/file2.txt
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 5 -> /home/rohithsandiri/file3.txt
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 6 -> /home/rohithsandiri/file4.txt
lrwx------ 1 rohithsandiri rohithsandiri 64 Sep  3 16:07 7 -> /home/rohithsandiri/file5.txt


*/
