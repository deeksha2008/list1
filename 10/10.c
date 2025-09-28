/*
============================================================================
Name : 10.c
Author : Deeksha Jain
Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
              bytes (use lseek) and write again 10 bytes.
              a. check the return value of lseek
              b. open the file with od and check the empty spaces in between the data.
Date: 7th Sept 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <string.h>
int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
        return 1;
    }
    int file_descriptor;
    long long file_offset;
    char first_data_block[10] = "FileStart!";
    file_descriptor = open(argv[1], O_RDWR | O_CREAT | O_TRUNC, 0644);
    if (file_descriptor == -1) {
        perror("Error opening file");
        return 1;
    }
    if (write(file_descriptor, first_data_block, 10) == -1) {
        perror("Error writing first block of data");
        close(file_descriptor);
        return 1;
    }
    printf("Successfully wrote 'FileStart!' to the file.\n");
    file_offset = lseek(file_descriptor, 10, SEEK_CUR);
    if (file_offset == (off_t)-1) {
        perror("Error with lseek");
        close(file_descriptor);
        return 1;
    }
    printf("The file pointer has been moved to offset: %lld\n", file_offset);
    char second_data_block[10] = "FileMiddle";
    if (write(file_descriptor, second_data_block, 10) == -1) {
        perror("Error writing second block of data");
        close(file_descriptor);
        return 1;
    }
    printf("Successfully wrote 'FileMiddle' after the gap.\n");
    file_offset = lseek(file_descriptor, 0, SEEK_CUR);
    if (file_offset == (off_t)-1) {
        perror("Error getting current offset");
        close(file_descriptor);
        return 1;
    }
    printf("The final position of the file pointer is: %lld\n", file_offset);
    close(file_descriptor);
    printf("File '%s' has been closed.\n", argv[1]);
    return 0;
}

/*Output:
deekshajain@DEEKSHAs-MacBook-Air 10 % cc 10.c -o file
deekshajain@DEEKSHAs-MacBook-Air 10 % ./file my_file.txt
Successfully wrote 'FileStart!' to the file.
The file pointer has been moved to offset: 20
Successfully wrote 'FileMiddle' after the gap.
The final position of the file pointer is: 30
File 'my_file.txt' has been closed.
deekshajain@DEEKSHAs-MacBook-Air 10 % od -c my_file.txt
0000000    F   i   l   e   S   t   a   r   t   !  \0  \0  \0  \0  \0  \0
0000020   \0  \0  \0  \0   F   i   l   e   M   i   d   d   l   e        
0000036

*/

