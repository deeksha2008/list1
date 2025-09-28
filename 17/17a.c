/*
============================================================================
Name : 17a.c
Author : Deeksha Jain
Description : Write a program to simulate online ticket reservation. Implement write lock
Write a program to open a file, store a ticket number and exit. Write a separate program, to
open the file, implement write lock, read the ticket number, increment the number and print
the new ticket number then close the file.
Date: 7th Sept, 2025.
============================================================================
*/
#include <sys/stat.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>
#include <fcntl.h>
#include <string.h>
int main(int argc, char *argv[])
{
    int fd = open(argv[1], O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd == -1) {
        perror("There is an Error in opening file!");
        return 1;
    }
    int tick_num;
    printf("Enter some ticket number: ");
    scanf("%d", &tick_num);
    char buffer[32];
    sprintf(buffer, "%d\n", tick_num);
    write(fd, buffer, strlen(buffer));
    printf("Ticket number %d stored in file %s\n", tick_num, argv[1]);
    close(fd);
    return 0;
}
/*
Output:
eekshajain@DEEKSHAs-MacBook-Air list1 % cd 17
deekshajain@DEEKSHAs-MacBook-Air 17 % gcc 17a.c -o tick
deekshajain@DEEKSHAs-MacBook-Air 17 % ./tick ticket.txt
Enter some ticket number: 100
Ticket number 100 stored in file ticket.txt
deekshajain@DEEKSHAs-MacBook-Air 17 % cat ticket.txt
100*/
