/*
============================================================================
Name : 11.c
Author : Deeksha Jain
Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
              descriptors and check whether the file is updated properly or not.
              a. use dup
              b. use dup2
              c. use fcntl
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <sys/types.h>
#include <sys/stat.h>

int main() {
    int fd = open("file_new.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }
    char message1[] = "Written using dup()\n";
    int fd_1 = dup(fd);
    write(fd_1, message1, strlen(message1));
    char message2[] = "Written using dup2()\n";
    int fd_2 = dup2(fd, 10);
    write(fd_2, message2, strlen(message2));
    char message3[] = "Written using fcntl()\n";
    int fd_3 = fcntl(fd, F_DUPFD, 20); 
    write(fd_3, message3, strlen(message3));
    close(fd);
    close(fd_1);
    close(fd_2);
    close(fd_3);
    printf("File operations complete. Check file_new.txt to see the results.\n");
    return 0;
}
/*
Output:
deekshajain@DEEKSHAs-MacBook-Air 11 % cc 11.c -o file
deekshajain@DEEKSHAs-MacBook-Air 11 % echo "Hello World">file_new.txt
deekshajain@DEEKSHAs-MacBook-Air 11 % ./file
File operations complete. Check file_new.txt to see the results.
deekshajain@DEEKSHAs-MacBook-Air 11 % cat file_new.txt
Written using dup()
Written using dup2()
Written using fcntl()*/