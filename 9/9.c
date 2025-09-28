/*
============================================================================
Name : 9.c
Author : Deeksha Jain
Description : Write a program to print the following information about a given file.
              a. inode
              b. number of hard links
              c. uid
              d. gid
              e. size
              f. block size
              g. number of blocks
              h. time of last access
              i. time of last modification
              j. time of last change
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>
int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <source>\n", argv[0]);
        return 1;
    }
    struct stat file_stat;
    if (stat(argv[1], &file_stat) == -1) {
        perror("Error");
        return 1;
    }
    printf("The Inode is : %ld\n", (long)file_stat.st_ino);
    printf("The Hard links are : %ld\n", (long)file_stat.st_nlink);
    printf("The UID is : %d\n", file_stat.st_uid);
    printf("The GID is : %d\n", file_stat.st_gid);
    printf("The Size is : %ld bytes\n", (long)file_stat.st_size);
    printf("The Block size is : %ld\n", (long)file_stat.st_blksize);
    printf("The Blocks are : %ld\n", (long)file_stat.st_blocks);
    printf("The Last access is : %s", ctime(&file_stat.st_atime));
    printf("The Last modification is : %s", ctime(&file_stat.st_mtime));
    printf("The Last status change is : %s", ctime(&file_stat.st_ctime));
    return 0;
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air 9 % cc 9.c -o file
deekshajain@DEEKSHAs-MacBook-Air 9 % echo "Hi Deeksha">file.txt
deekshajain@DEEKSHAs-MacBook-Air 9 % ln file.txt meta.txt
deekshajain@DEEKSHAs-MacBook-Air 9 % ./file file.txt     
The Inode is : 2571000
The Hard links are : 2
The UID is : 501
The GID is : 20
The Size is : 11 bytes
The Block size is : 4096
The Blocks are : 8
The Last access is : Sun Sep  7 15:15:16 2025
The Last modification is : Fri Sep  5 11:57:37 2025
The Last status change is : Sun Sep  7 15:15:14 2025*/
