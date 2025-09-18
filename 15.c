/*
============================================================================
Name : 15.c
Author : Sandiri Rohith
Description : 15. Write a program to display the environmental variable of the user (use environ).
Date: 6th Sep, 2025.
============================================================================
*/

#include<stdio.h>
extern char **environ;
int main(){
    char** env=environ;
    while(*env){
        printf("%s\n",*env);
        env++;
    }
    return 0;
}

/*
rohithsandiri@Rohiths-MacBook-Air shared % gcc 15.c -o environ
rohithsandiri@Rohiths-MacBook-Air shared % ./environ        
__CFBundleIdentifier=com.apple.Terminal
TMPDIR=/var/folders/k0/8wdq0m5n26102_jcf3yqrp640000gn/T/
XPC_FLAGS=0x0
TERM=xterm-256color
SSH_AUTH_SOCK=/private/tmp/com.apple.launchd.nN7e0ihJRQ/Listeners
XPC_SERVICE_NAME=0
TERM_PROGRAM=Apple_Terminal
TERM_PROGRAM_VERSION=455.1
TERM_SESSION_ID=C847343B-4169-4D3E-9636-A288361E919C
SHELL=/bin/zsh
HOME=/Users/rohithsandiri
LOGNAME=rohithsandiri
USER=rohithsandiri
PATH=/usr/local/bin:/System/Cryptexes/App/usr/bin:/usr/bin:/bin:/usr/sbin:/sbin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/local/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/appleinternal/bin
SHLVL=1
PWD=/Users/rohithsandiri/Documents/shared
OLDPWD=/Users/rohithsandiri
LANG=en_IN.UTF-8
_=/Users/rohithsandiri/Documents/shared/./environ

*/