/*
============================================================================
Name : 22.c
Author : Deeksha Jain
Description :Write a program, open a file, call fork, and then write to the file by both the child as well as the
             parent processes. Check output of the file.
Date: 7th Sept,2024.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
int main() {
    int fd_1;
    pid_t pid;
    char *parent_msg = "Hi from the parent process!\n";
    char *child_msg  = "Hi from the child process!\n";
    fd_1 = open("output.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
    if (fd_1 < 0) {
        perror("open");
        exit(1);
    }
    pid = fork();
    if (pid < 0) {
        perror("fork");
        close(fd_1);
        exit(1);
    }
    if (pid == 0) {
        write(fd_1, child_msg, strlen(child_msg));
        printf("Child has written to the file.\n");
    } else {
        write(fd_1, parent_msg, strlen(parent_msg));
        printf("Parent has written the to file.\n");
    }
    close(fd_1);
    return 0;
}

/*Output: 
ddeekshajain@DEEKSHAs-MacBook-Air 22 % cc 22.c -o file        
deekshajain@DEEKSHAs-MacBook-Air 22 % ./file         
Parent has written the to file.
Child has written to the file.
deekshajain@DEEKSHAs-MacBook-Air 22 % cat output.txt         
Hi from the parent process!
Hi from the child process!*/
