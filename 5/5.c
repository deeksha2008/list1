/*
============================================================================
Name : 5.c
Author : Deeksha Jain
Description : Write a program to create five new files with infinite loop. Execute the program in the background
              and check the file descriptor table at /proc/pid/fd.
Date: 7th Sept, 2025.
============================================================================
*/

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int x1=0;
    while(1)
    {
    char file[10];
    for (int j = 1; j <= 5; j++) {
        sprintf(file, "file%d.txt", j);
        int fd_1= creat(file, 0744);
        if (fd_1== -1) {
            printf("error");
            return 1;
        }
        printf("Created file %s with fd_1= %d\n", file, fd_1);
    }
    x1++;
    sleep(1);

}
}
/*
Output:
deekshajain@DEEKSHAs-MacBook-Air 5 % gcc 5.c -o five
deekshajain@DEEKSHAs-MacBook-Air 5 % ./five &
[4] 11382
deekshajain@DEEKSHAs-MacBook-Air 5 % Created file file1.txt with fd_1= 3
Created file file2.txt with fd_1= 4
Created file file3.txt with fd_1= 5
Created file file4.txt with fd_1= 6
Created file file5.txt with fd_1= 7
Created file file1.txt with fd_1= 8
Created file file2.txt with fd_1= 9
Created file file3.txt with fd_1= 10
Created file file4.txt with fd_1= 11
Created file file5.txt with fd_1= 12
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 5

To check file descriiptor in mac
deekshajain@DEEKSHAs-MacBook-Air 5 % lsof -p 11382
COMMAND   PID        USER   FD   TYPE DEVICE SIZE/OFF                NODE NAME
five    11382 deekshajain  cwd    DIR   1,15      320             2501172 /Users/deekshajain/Desktop/list1/5
five    11382 deekshajain  txt    REG   1,15    33704             2687507 /Users/deekshajain/Desktop/list1/5/five
five    11382 deekshajain  txt    REG   1,15  2289328 1152921500312524246 /usr/lib/dyld
five    11382 deekshajain    0u   CHR   16,6 0t144873                 715 /dev/ttys006
five    11382 deekshajain    1u   CHR   16,6 0t144873                 715 /dev/ttys006
five    11382 deekshajain    2u   CHR   16,6 0t144873                 715 /dev/ttys006
five    11382 deekshajain    3w   REG   1,15        0             2503222 /Users/deekshajain/Desktop/list1/5/file1.txt
five    11382 deekshajain    4w   REG   1,15        0             2503223 /Users/deekshajain/Desktop/list1/5/file2.txt
five    11382 deekshajain    5w   REG   1,15        0             2503224 /Users/deekshajain/Desktop/list1/5/file3.txt
five    11382 deekshajain    6w   REG   1,15        0             2503225 /Users/deekshajain/Desktop/list1/5/file4.txt
five    11382 deekshajain    7w   REG   1,15        0             2503226 /Users/deekshajain/Desktop/list1/5/file5.txt
five    11382 deekshajain    8w   REG   1,15        0             2503222 /Users/deekshajain/Desktop/list1/5/file1.txt
five    11382 deekshajain    9w   REG   1,15        0             2503223 /Users/deekshajain/Desktop/list1/5/file2.txt
five    11382 deekshajain   10w   REG   1,15        0             2503224 /Users/deekshajain/Desktop/list1/5/file3.txt
five    11382 deekshajain   11w   REG   1,15        0             2503225 /Users/deekshajain/Desktop/list1/5/file4.txt
five    11382 deekshajain   12w   REG   1,15        0             2503226 /Users/deekshajain/Desktop/list1/5/file5.txt
five    11382 deekshajain   13w   REG   1,15        0             2503222 /Users/deekshajain/Desktop/list1/5/file1.txt
five    11382 deekshajain   14w   REG   1,15        0             2503223 /Users/deekshajain/Desktop/list1/5/file2.txt
five    11382 deekshajain   15w   REG   1,15        0             2503224 /Users/deekshajain/Desktop/list1/5/file3.txt
five    11382 deekshajain   16w   REG   1,15        0             2503225 /Users/deekshajain/Desktop/list1/5/file4.txt
five    11382 deekshajain   17w   REG   1,15        0             2503226 /Users/deekshajain/Desktop/list1/5/file5.txt
five    11382 deekshajain   18w   REG   1,15        0             2503222 /Users/deekshajain/Desktop/list1/5/file1.txt
five    11382 deekshajain   19w   REG   1,15        0             2503223 /Users/deekshajain/Desktop/list1/5/file2.txt
five    11382 deekshajain   20w   REG   1,15        0             2503224 /Users/deekshajain/Desktop/list1/5/file3.txt
five    11382 deekshajain   21w   REG   1,15        0             2503225 /Users/deekshajain/Desktop/list1/5/file4.txt
five    11382 deekshajain   22w   REG   1,15        0             2503226 /Users/deekshajain/Desktop/list1/5/file5.txt
five    11382 deekshajain   23w   REG   1,15        0             2503222 /Users/deekshajain/Desktop/list1/5/file1.txt


*/