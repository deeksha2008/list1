/*
============================================================================
Name : 24.c
Author : Deeksha Jain
Description :Write a program to create an orphan process.
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main() {
    pid_t pid;
    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        return 1;
    }
    if (pid == 0) {
        printf("child process.\n");
        printf("original PID : %d.\n", getpid());
        printf("original parent's PID : %d.\n", getppid());
        sleep(5); 
        printf("\nAfter 5 seconds,when parent exists now an orphan.\n");
        printf("Child process pid after parent exists is %d.\n", getpid());
        printf("new parent's PID : %d (the init process).\n", getppid());
    } else {
        printf("the parent process.\n");
        printf("parent's PID is %d.\n", getpid());
        printf("child's PID is %d.\n", pid);
        exit(0);
    }
    return 0;
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 24           
deekshajain@DEEKSHAs-MacBook-Air 24 % gcc 24.c -o file
deekshajain@DEEKSHAs-MacBook-Air 24 % ./file
the parent process.
parent's PID is 13086.
child's PID is 13087.
child process.
original PID : 13087.
original parent's PID : 13086.
deekshajain@DEEKSHAs-MacBook-Air 24 % 
After 5 seconds,when parent exists now an orphan.
Child process pid after parent exists is 13087.
new parent's PID : 1 (the init process).


*/
