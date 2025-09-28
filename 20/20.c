/*
============================================================================
Name : 20.c
Author : Deeksha Jain
Description :Find out the priority of your running program. Modify the priority with nice command.
Date: 7th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/resource.h>

int main() {
    int old_pr, new_pr;
    int inc = 5;

    old_pr = getpriority(PRIO_PROCESS, 0);
    printf("Initial priority: %d\n", old_pr);

    nice(inc);

    new_pr = getpriority(PRIO_PROCESS, 0);
    printf("Updated priority: %d\n", new_pr);
    sleep(50);
}
/*Output:deekshajain@DEEKSHAs-MacBook-Air 20 % gcc 20.c -o file
deekshajain@DEEKSHAs-MacBook-Air 20 % ./file
Initial priority: 0
Updated priority: 5
*/ 