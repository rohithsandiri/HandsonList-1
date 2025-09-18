/*
============================================================================
Name : 1c.c
Author : Sandiri Rohith
Description : 1. Create the following types of a files using (i) shell command (ii) system call
c. FIFO (mkfifo Library Function or mknod system call)
Date: 7th Sep, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <string.h>
#include <sys/wait.h>
int main() {
    char *fifo_name = "myfifo2";
    if (mkfifo(fifo_name, 0666) == -1) {
        perror("mkfifo");
    }
    pid_t pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }
    if (pid == 0) {
        int fd = open(fifo_name, O_RDONLY);
        if (fd == -1) {
            perror("open fifo for reading");
            exit(1);
        }
        char buffer[100];
        int n = read(fd, buffer, sizeof(buffer)-1);
        if (n > 0) {
            buffer[n] = '\0';
            printf("Child read from FIFO: %s\n", buffer);
        } else {
            printf("Child read nothing\n");
        }
        close(fd);
        exit(0);
    } else {
        sleep(1);
        int fd = open(fifo_name, O_WRONLY);
        if (fd == -1) {
            perror("open fifo for writing");
            exit(1);
        }
        char *msg = "Hello from parent!";
        write(fd, msg, strlen(msg));
        close(fd);
        wait(NULL);
    }
    unlink(fifo_name);

    return 0;
}

/*
(i) using shell command
rohithsandiri@Rohiths-MacBook-Air shared % mkfifo myfifo
rohithsandiri@Rohiths-MacBook-Air shared % ls -l myfifo
prw-r--r--@ 1 rohithsandiri  staff  0 Sep  7 18:35 myfifo
*/
/*
(ii) using system call
rohithsandiri@Rohiths-MacBook-Air shared % gcc 1c.c -o myfifo2
rohithsandiri@Rohiths-MacBook-Air shared % ./myfifo2
mkfifo: File exists
Child read from FIFO: Hello from parent!
*/