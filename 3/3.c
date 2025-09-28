/*
============================================================================
Name : 3.c
Author : Deeksha Jain
Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call
Date: 7th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int c = creat("file_creat.txt", 0644); 
        if (c == -1) {
            printf("error");
            return 1;
        } else 
           
        printf("The File Descriptor : %d\n", c);
       
        close(c);
        return 0;
}
/*
Output:
deekshajain@DEEKSHAs-MacBook-Air 3 % vim file_creat.txt
deekshajain@DEEKSHAs-MacBook-Air 3 % gcc 3.c -o creat  
deekshajain@DEEKSHAs-MacBook-Air 3 % ./creat         
The File Descriptor : 3
*/