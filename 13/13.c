/*
============================================================================
Name : 13.c
Author : Deeksha Jain
Description : Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
              verify whether the data is available within 10 seconds or not (check in $man 2 select)
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sys/select.h>
#include <unistd.h>
int main() {
    fd_set fd_1; 
    struct timeval t1 = {10,0};
    FD_ZERO(&fd_1); 
    FD_SET(0,&fd_1);
    printf("Waiting ...\n");
    int status = select(1,&fd_1,NULL,NULL,&t1);
    if (status > 0) {
        char m1[128]; 
        int l1 = read(0,m1,sizeof(m1));
        write(1,m1,l1);
    } else
        printf(status==0 ? "Timeout: no input\n" : "Error: select failed\n");
    return 0;

}
/* deekshajain@DEEKSHAs-MacBook-Air 13 % gcc 13.c -o file
deekshajain@DEEKSHAs-MacBook-Air 13 % ./file          
Waiting ...
Timeout: no input

deekshajain@DEEKSHAs-MacBook-Air 13 % ./file
Waiting ...
Deeksha
Deeksha */