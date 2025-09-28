/*
============================================================================
Name : 28.c
Author : Deeksha Jain
Description :Write a program to get maximum and minimum real time priority.
Date: 07th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sched.h>
int main()
{
    printf("Max priority for FIFO scheduling is %d and min priority is %d\n", sched_get_priority_max(SCHED_FIFO), sched_get_priority_min(SCHED_FIFO));
    printf("Max priority for RR scheduling is %d and min priority is %d\n", sched_get_priority_max(SCHED_RR), sched_get_priority_min(SCHED_RR));
    printf("Max priority for other scheduling priority is %d and min priority is %d\n", sched_get_priority_max(SCHED_OTHER), sched_get_priority_min(SCHED_OTHER));
    return 0;
}

/*
Output:
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 28
deekshajain@DEEKSHAs-MacBook-Air 28 % gcc 28.c -o file
deekshajain@DEEKSHAs-MacBook-Air 28 % ./file
Max priority for FIFO scheduling is 47 and min priority is 15
Max priority for RR scheduling is 47 and min priority is 15
Max priority for other scheduling priority is 47 and min priority is 15
*/
