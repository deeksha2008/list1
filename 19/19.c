/*
============================================================================
Name : 19.c
Author : Deeksha Jain
Description : Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <stdint.h> 
#include <unistd.h> 
static inline uint64_t timer() {
    uint64_t val;
    __asm__ __volatile__ ("mrs %0, cntvct_el0" : "=r"(val));
    return val;
}
int main() {
    uint64_t start, end;
    pid_t pid;

    start = timer();
    pid = getpid();
    end = timer();
    uint64_t time = end - start;

    printf("the process ID is: %d\n", pid);
    printf("time taken: %llu.\n", (unsigned long long)time);

    return 0;
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air 19 % gcc 19.c  -o file
deekshajain@DEEKSHAs-MacBook-Air 19 % ./file
the process ID is: 82946
time taken: 23125.
*/