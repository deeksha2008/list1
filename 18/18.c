/*
============================================================================
Name : 18.c
Author : Deeksha Jain
Description : Write a program to perform Record locking.
a. Implement write lock
b. Implement read lock
Create three records in a file. Whenever you access a particular record, first lock it then modify/access
to avoid race condition.
Date: 7th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>

struct r {
    int id, v;
};

void lock_record(int fd, int rN, short type) {
    struct flock l;
    l.l_type = type;            
    l.l_whence = SEEK_SET;
    l.l_start = rN * sizeof(struct r);
    l.l_len = sizeof(struct r);
    l.l_pid = getpid();

    if (fcntl(fd, F_SETLKW, &l) == -1) {
        perror("lock");
        exit(1);
    }
    printf("Locked record %d (%s)\n", rN + 1, type == F_WRLCK ? "WRITE" : "READ");
}

void unlock_record(int fd, int rN) {
    struct flock l;
    l.l_type = F_UNLCK;
    l.l_whence = SEEK_SET;
    l.l_start = rN * sizeof(struct r);
    l.l_len = sizeof(struct r);
    l.l_pid = getpid();

    if (fcntl(fd, F_SETLK, &l) == -1) {
        perror("unlock");
        exit(1);
    }
    printf("Unlocked record %d\n", rN + 1);
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <file>\n", argv[0]);
        return 1;
    }

    int fd = open(argv[1], O_RDWR | O_CREAT, 0666);
    if (fd < 0) {
        perror("open");
        return 1;
    }
    off_t filesize = lseek(fd, 0, SEEK_END);
    if (filesize == 0) {
        struct r records[3] = { {1, 10}, {2, 20}, {3, 30} };
        lseek(fd, 0, SEEK_SET);
        write(fd, records, sizeof(records));
    }
    int record_index = 1;

    lock_record(fd, record_index, F_WRLCK);

    struct r rec;
    lseek(fd, record_index * sizeof(struct r), SEEK_SET);
    read(fd, &rec, sizeof(struct r));

    printf("Before: Record %d => %d\n", rec.id, rec.v);
    rec.v += 100;

    lseek(fd, record_index * sizeof(struct r), SEEK_SET);
    write(fd, &rec, sizeof(struct r));
    printf("After:  Record %d => %d\n", rec.id, rec.v);

    sleep(5); 
    unlock_record(fd, record_index);

    close(fd);
    return 0;
}
/*
output:
Terminal 1:
deekshajain@DEEKSHAs-MacBook-Air 18 % gcc 18.c -o file
deekshajain@DEEKSHAs-MacBook-Air 18 % ./file file_new 
Locked record 2 (WRITE)
Before: Record 2 => 20
After:  Record 2 => 120
Unlocked record 2

Terminal 2:
deekshajain@DEEKSHAs-MacBook-Air 18 % gcc 18.c -o file
deekshajain@DEEKSHAs-MacBook-Air 18 % ./file file_new 
Locked record 2 (WRITE)
Before: Record 2 => 120
After:  Record 2 => 220
Unlocked record 2
*/