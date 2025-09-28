/*
============================================================================
Name : 6.c
Author : Deeksha Jain
Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
int main() {
    int x1;
    printf("Enter x1 and word of size x1:");
    scanf("%d", &x1);   
    char buf_new[x1];    
    read(0, buf_new, x1);     
    write(1, buf_new, x1);   
    return 0;
}
/*
Output:
deekshajain@DEEKSHAs-MacBook-Air 6 % gcc 6.c -o file
deekshajain@DEEKSHAs-MacBook-Air 6 % ./file         
Enter x1 and word of size x1:4
deek
deek%  
*/