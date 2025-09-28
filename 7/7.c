/*
============================================================================
Name : 7.c
Author : Deeksha Jain
Description : Write a program to copy file1 into file2 ($cp file1 file2).
Date: 7th Sept,2025.
============================================================================
*/
#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
int main(int argc, char *argv[]) 
{
    if (argc != 3) {
        printf("Usage: %s <source> <destination>\n", argv[0]);
        return 1;
    }
    int fd_1 = open(argv[1], O_RDONLY);
    if (fd_1 == -1) {
        perror("Error");
        return 1;
    }
    int fd_2 = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd_2 == -1) {
        perror("Error");
        close(fd_1);
        return 1;
    }
    char buff[1024];
    int n;
    while ((n = read(fd_1, buff, sizeof(buff))) > 0) {
        write(fd_2, buff, n);
    }
    printf("Copied %s → %s\n", argv[1], argv[2]);
    close(fd_1);
    close(fd_2);
    return 0;
}
/*
Output:
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 7
deekshajain@DEEKSHAs-MacBook-Air 7 % gcc 7.c -o file
deekshajain@DEEKSHAs-MacBook-Air 7 % echo "Hello,this is my src file">file1.txt
deekshajain@DEEKSHAs-MacBook-Air 7 % ./file file1.txt file2.txt
Copied file1.txt → file2.txt
deekshajain@DEEKSHAs-MacBook-Air 7 % cat file2.txt
Hello,this is my src file
*/

