/*
============================================================================
Name : 30.c
Author : Sandiri Rohith
Description : 30. Write a program to run a script at a specific time using a Daemon process.
Date: 7th Sep, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <time.h>
int main() {
    pid_t pid = fork();
    if (pid > 0) {
        printf("Daemon started with PID: %d\n", pid);
        FILE *fp = fopen("daemon.pid", "w");
        if (fp) {
            fprintf(fp, "%d\n", pid);
            fclose(fp);
        }
        exit(0);
    }
    umask(0);
    setsid();
    chdir("/");
    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);
    char *script = "/Users/rohithsandiri/Documents/shared/myscript.sh";
    int target_hour = 15;
    int target_minute = 30;
    while (1) {
        time_t now = time(NULL);
        struct tm *tm_now = localtime(&now);
        if (tm_now->tm_hour == target_hour && tm_now->tm_min == target_minute) {
            system(script);
            sleep(60);
        }
        sleep(10);
    }
    return 0;
}
/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 30.c -o daemon
rohithsandiri@Rohiths-MacBook-Air shared % ./daemon
Daemon started with PID: 10027

//Daemon process is executed in the background
*/