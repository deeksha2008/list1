/*
============================================================================
Name : 12.c
Author : Deeksha Jain
Description : Write a program to find out the opening mode of a file. Use fcntl.
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
int main() {
    int fd = open("file_new.txt", O_RDWR | O_CREAT, 0644);
    if (fd == -1) {
        perror("open failed");
        return 1;
    }
    int flags = fcntl(fd, F_GETFL);
    if (flags == -1) {
        perror("fcntl failed");
        close(fd);
        return 1;
    }
    int access_mode = flags & O_ACCMODE;
    switch (access_mode) {
        case O_RDONLY:
            printf("File is in Read Only mode\n");
            break;
        case O_WRONLY:
            printf("File is only Write mode\n");
            break;
        case O_RDWR:
            printf("File is in Read/Write mode \n");
            break;
        default:
            printf("Unknown Mode\n");
            break;
    }
    close(fd);
    return 0;
}
/*deekshajain@DEEKSHAs-MacBook-Air list1 % cd 12
deekshajain@DEEKSHAs-MacBook-Air 12 % gcc 12.c -o file
deekshajain@DEEKSHAs-MacBook-Air 12 % touch file_new.txt
deekshajain@DEEKSHAs-MacBook-Air 12 % ./file
File is in Read/Write mode 
*/
