/*
============================================================================
Name : 23.c
Author : Deeksha Jain
Description :Write a program to create a Zombie state of the running program.
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
    pid_t pid1;
    pid1 = fork();
    if (pid1 < 0) {
        perror("fork");
        return 1;
    }
    if (pid1 == 0) {
        printf("Child process (PID: %d) is running.\n", getpid());
        printf("Child is exiting immediately.\n");
        exit(0);
    } else {
        printf("Parent process (PID: %d) is running.\n", getpid());
        printf("Parent's child is PID: %d.\n", pid1);
        printf("Parent is now sleeping for 10 seconds. Check the process list (ps) to see the zombie child.\n");
        sleep(10);
        printf("Parent is exiting. The zombie child will be reaped by the init process.\n");
    }
    return 0;
}

/*Output:
deekshajain@DEEKSHAs-MacBook-Air 23 % gcc 23.c -o zombie
deekshajain@DEEKSHAs-MacBook-Air 23 % ./zombie          
Parent process (PID: 13163) is running.
Parent's child is PID: 13164.
Parent is now sleeping for 10 seconds. Check the process list (ps) to see the zombie child.
Child process (PID: 13164) is running.
Child is exiting immediately.
Parent is exiting. The zombie child will be reaped by the init process.
deekshajain@DEEKSHAs-MacBook-Air 23 % ps -l 
  UID   PID  PPID        F CPU PRI NI       SZ    RSS WCHAN     S             ADDR TTY           TIME CMD
  501 13164 13163     2006   0   0  0        0      0 -      Z+                  0 ttys001    0:00.00 <defunct>

*/