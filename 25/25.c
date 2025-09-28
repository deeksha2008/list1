/*
============================================================================
Name : 25.c
Author : Deeksha Jain
Description :Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
Date: 7th Sept,2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
int main() {
    pid_t c_pids[3];
    int c_idx;
    for (c_idx = 0; c_idx < 3; c_idx++) {
        pid_t pid = fork();
        if (pid == -1) {
            perror("fork failed");
            return 1;
        }
        if (pid == 0) {
            printf("The Child process has  %d (PID: %d) started. It will sleep for %d seconds.\n", 
                   c_idx + 1, getpid(), c_idx + 1);
            sleep(c_idx + 1); 
            printf("Child process has %d (PID: %d) finished.\n", c_idx + 1, getpid());
            exit(0);
        } else {

            c_pids[c_idx] = pid;
        }
    }
    printf("\nParent process with  (PID: %d) is waiting for child 2 (PID: %d) to finish...\n", 
           getpid(), c_pids[1]);
 
    waitpid(c_pids[1], NULL, 0);
    printf("Parent has successfully waited for child 2.\n");
    printf("The other child processes are still running or have become zombie processes until the parent exits.\n");
    return 0;
}

/*deekshajain@DEEKSHAs-MacBook-Air 25 % gcc 25.c -o file
deekshajain@DEEKSHAs-MacBook-Air 25 % ./file          
The Child process has  1 (PID: 3379) started. It will sleep for 1 seconds.
The Child process has  2 (PID: 3380) started. It will sleep for 2 seconds.

Parent process with  (PID: 3378) is waiting for child 2 (PID: 3380) to finish...
The Child process has  3 (PID: 3381) started. It will sleep for 3 seconds.
Child process has 1 (PID: 3379) finished.
Child process has 2 (PID: 3380) finished.
Parent has successfully waited for child 2.
The other child processes are still running or have become zombie processes until the parent exits.
deekshajain@DEEKSHAs-MacBook-Air 25 % Child process has 3 (PID: 3381) finished.
*/