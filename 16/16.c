/*
============================================================================
Name : 16.c
Author : Deeksha Jain
Description : Write a program to perform mandatory locking.
              a. Implement write lock
              b. Implement read lock
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 3) { 
    printf("Usage: %s <file> <r/w>\n", argv[0]); 
    return 1; 
    }
    int fd1 = open(argv[1], O_RDWR);
    if (fd1 < 0) { 
    perror("Error"); 
    return 1; 
    }
    struct flock f = {0};
    f.l_type = (argv[2][0] == 'r') ? F_RDLCK : F_WRLCK;
    f.l_whence = SEEK_SET;

    if (fcntl(fd1, F_SETLKW, &f) == -1) { 
    perror("Error in locking"); 
    return 1; 
    }
    printf("%s lock acquired on %s (PID=%d)\n",
           (f.l_type == F_RDLCK) ? "READ" : "WRITE", argv[1], getpid());

    getchar(); 
    f.l_type = F_UNLCK;
    fcntl(fd1, F_SETLK, &f);
    printf("The Lock is Released\n");
    close(fd1);
}
/*
output:
Terminal 1:
deekshajain@DEEKSHAs-MacBook-Air 16 % gcc 16.c -o lock
deekshajain@DEEKSHAs-MacBook-Air 16 % touch testfile.txt
deekshajain@DEEKSHAs-MacBook-Air 16 % chmod 666 testfile.txt
deekshajain@DEEKSHAs-MacBook-Air 16 % ./lock testfile.txt w
WRITE lock acquired on testfile.txt (PID=4394)
Terminal 2:
deekshajain@DEEKSHAs-MacBook-Air 16 % ./lock testfile.txt w
//nothing is shown because terminal1 is holding the lock

Terminal 1:After pressing enter
The Lock is Released
Terminal2 :WRITE lock acquired on testfile.txt (PID=4399)
After pressing Enter it shows:Lock is Released

Read lock:
Terminal 1:
deekshajain@DEEKSHAs-MacBook-Air 16 % gcc 16.c -o lock 
deekshajain@DEEKSHAs-MacBook-Air 16 % echo "Hello,this is file">testfile.txt
deekshajain@DEEKSHAs-MacBook-Air 16 % ./lock testfile.txt w
WRITE lock acquired on testfile.txt (PID=4467)
Terminal 2:deekshajain@DEEKSHAs-MacBook-Air 16 % ./lock testfile.txt r

Terminal 1:Press enter :The Lock is Released
Terminal 2:READ lock acquired on testfile.txt (PID=4468)
Lock is Released //After pressing enter
               
*/