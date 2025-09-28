/*
============================================================================
Name : 14.c
Author : Deeksha Jain
Description : Write a program to find the type of a file.
              a. Input should be taken from command line.
              b. program should be able to identify any type of a file.
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <errno.h>
int main(int argc, char *argv[]) {
    struct stat file_new;
    if (argc != 2) {
        fprintf(stderr, "Incorrect number of arguments provided.\n");
        return 1;
    }
    if (lstat(argv[1], &file_new) == -1) {
        perror("Error getting file status");
        return 1;
    }
    printf("The file '%s' is a ", argv[1]);
    if (S_ISREG(file_new.st_mode)) {
        printf("regular file.\n");
    } else if (S_ISDIR(file_new.st_mode)) {
        printf("directory.\n");
    } else if (S_ISLNK(file_new.st_mode)) {
        printf("symbolic link.\n");
    } else if (S_ISCHR(file_new.st_mode)) {
        printf("character device.\n");
    } else if (S_ISBLK(file_new.st_mode)) {
        printf("block device.\n");
    } else if (S_ISFIFO(file_new.st_mode)) {
        printf("named pipe (FIFO).\n");
    } else if (S_ISSOCK(file_new.st_mode)) {
        printf("socket.\n");
    } else {
        printf("an unknown type.\n");
    }
    return 0;
}
/* deekshajain@DEEKSHAs-MacBook-Air list1 % cd 14
deekshajain@DEEKSHAs-MacBook-Air 14 % gcc 14.c -o file
deekshajain@DEEKSHAs-MacBook-Air 14 % touch my_file1.txt
deekshajain@DEEKSHAs-MacBook-Air 14 % mkdir my_newdirectory1
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file my_file1.txt   
The file 'my_file1.txt' is a regular file.
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file my_newdirectory1    
The file 'my_newdirectory1' is a directory.
deekshajain@DEEKSHAs-MacBook-Air 14 % ln -s my_file1.txt symlink.txt
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file symlink.txt            
The file 'symlink.txt' is a symbolic link.
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file /dev/null
The file '/dev/null' is a character device.
deekshajain@DEEKSHAs-MacBook-Air 14 % mkfifo my_newfifo
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file my_newfifo
The file 'my_newfifo' is a named pipe (FIFO).
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file /dev/disk0  
The file '/dev/disk0' is a block device.
deekshajain@DEEKSHAs-MacBook-Air 14 % touch dummy1
rm dummy1
python3 -c "import socket as s; sock = s.socket(s.AF_UNIX); sock.bind('mysock');"
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file mysock
The file 'mysock' is a socket.
deekshajain@DEEKSHAs-MacBook-Air 14 % ln my_file1.txt hard_link.txt
deekshajain@DEEKSHAs-MacBook-Air 14 % ./file hard_link.txt         
The file 'hard_link.txt' is a this is regular file.
*/
