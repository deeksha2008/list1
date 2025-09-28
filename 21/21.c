/*
============================================================================
Name : 21.c
Author : Deeksha Jain
Description :Write a program, call fork and print the parent and child process id.
Date: 7th Sept,2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid = fork();

    if(pid > 0) {
        printf("Parent PID = %d\n", getpid());
    } else if(pid == 0) {
        printf("Child PID = %d, Parent PID = %d\n", getpid(), getppid());
    } else {
        printf("Fork failed\n");
    }
    return 0;
}

/*
============================================================================
Output:
deekshajain@DEEKSHAs-MacBook-Air 21 % gcc 21.c -o file        
deekshajain@DEEKSHAs-MacBook-Air 21 % ./file
Parent PID = 83586
Child PID = 83587, Parent PID = 83586
============================================================================
*/