/*
============================================================================
Name : 1_fifo.c
Author : Deeksha Jain
Description : 1. Create the following types of a files using (i) shell command (ii) system call
              c. FIFO (mkfifo Library Function or mknod system call)
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sys/stat.h>
#include <unistd.h>

int main() {
    if (mkfifo("newfifo", 0666) == -1) {
        perror("mkfifo error");
    } else {
        printf("FIFO created\n");
    }
    return 0;
}


/*
Output:
Using Shell Command
deekshajain@DEEKSHAs-MacBook-Air 1 % mkfifo new_fifo
deekshajain@DEEKSHAs-MacBook-Air 1 % ls -l
prw-r--r--  1 deekshajain  staff      0  7 Sep 14:24 new_fifo
deekshajain@DEEKSHAs-MacBook-Air 1 % cat < new_fifo
Hello fifo
On terminal 2:deekshajain@DEEKSHAs-MacBook-Air list1 % cd 1
deekshajain@DEEKSHAs-MacBook-Air 1 % echo "Hello fifo" > new_fifo

Using System call:
deekshajain@DEEKSHAs-MacBook-Air 1 % gcc 1_fifo.c -o 1cfifo
deekshajain@DEEKSHAs-MacBook-Air 1 % ./1cfifo
FIFO created
deekshajain@DEEKSHAs-MacBook-Air 1 % ls -l
prw-r--r--  1 deekshajain  staff      0  7 Sep 14:32 newfifo

*/