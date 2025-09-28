/*
============================================================================
Name : 17b.c
Author : Deeksha Jain
Description : Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 7th Sept 2025.
============================================================================
*/
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include <stdlib.h>
#include <string.h>
int main(int argc, char *argv[])
{
    int fd = open(argv[1], O_RDWR);
    if (fd == -1) {
        perror("Error in opening file!");
        return 1;
    }
    struct flock lock;
    lock.l_type = F_WRLCK;
    lock.l_whence = SEEK_SET;
    lock.l_start = 0;
    lock.l_len = 0; 
    fcntl(fd, F_SETLKW, &lock);
    char buff[32];
    lseek(fd, 0, SEEK_SET);
    int n = read(fd, buff, sizeof(buff) - 1);
    buff[n] = '\0';
    int ticket_num = atoi(buff);
    ticket_num++;
    lseek(fd, 0, SEEK_SET);
    ftruncate(fd, 0);
    sprintf(buff, "%d\n", ticket_num);
    write(fd, buff, strlen(buff));
    printf("New ticket number: %d\n", ticket_num);
    lock.l_type = F_UNLCK;
    fcntl(fd, F_SETLK, &lock);
    close(fd);
    return 0;
}

/*
Output:
deekshajain@DEEKSHAs-MacBook-Air 17 % gcc 17b.c -o tick2
deekshajain@DEEKSHAs-MacBook-Air 17 % ./tick2 ticket.txt
New ticket number: 101
*/
