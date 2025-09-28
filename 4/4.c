/*
============================================================================
Name : 4.c
Author : Deeksha Jain
Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.
Date: 7th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd_1 = open("new_file.txt", O_RDWR);
    if (fd_1 == -1) {
        printf("error in opening read write file");
        return 1;
    }else{
    printf("File opened with read/write mode. FD = %d\n", fd_1);
    close(fd_1);
    }

    fd_1 = open("file.txt", O_CREAT | O_EXCL | O_RDWR, 0644);
    if (fd_1 == -1) {
        printf("error in opening  with O_EXCL"); 
    } else {
        printf("File created with O_EXCL. FD = %d\n", fd_1);
        getchar();
    }

    return 0;
}

/*output:
deekshajain@DEEKSHAs-MacBook-Air 4 % gcc 4.c -o four            
deekshajain@DEEKSHAs-MacBook-Air 4 % echo "hello" > new_file.txt
deekshajain@DEEKSHAs-MacBook-Air 4 % ./four                     
File opened with read/write mode. FD = 3
File created with O_EXCL. FD = 3

deekshajain@DEEKSHAs-MacBook-Air 4 % ./four                     
File opened with read/write mode. FD = 3
error in opening  with O_EXCL%    */

