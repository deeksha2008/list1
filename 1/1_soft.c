/*
============================================================================
Name : 1_soft.c
Author : Deeksha Jain
Description : 1. Create the following types of a files using (i) shell command (ii) system call
              a. soft link (symlink system call)
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
int main() {
    int x1 = symlink("file.txt", "filelink.txt");
    printf("%d\n", x1);
    printf("softlink created");
    return 0;
}
/*
output: 
Using System call:
deekshajain@DEEKSHAs-MacBook-Air 1 % gcc 1_soft.c -o 1asoftlink
deekshajain@DEEKSHAs-MacBook-Air 1 % ./1asoftlink
0
softlink created%    
deekshajain@DEEKSHAs-MacBook-Air 1 % ls -l
lrwxr-xr-x  1 deekshajain  staff      8  7 Sep 14:04 filelink.txt -> file.txt


Using Shell command:
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 1              
deekshajain@DEEKSHAs-MacBook-Air 1 % touch softlink_1a.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % echo "Hello world" > softlink_1a.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % ln -s softlink_1a.txt Softlink.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % ls -l
total 16
-rw-r--r--@ 1 deekshajain  staff  849  7 Sep 13:57 1_soft.c
-rw-r--r--  1 deekshajain  staff   12  7 Sep 13:58 softlink_1a.txt
lrwxr-xr-x  1 deekshajain  staff   15  7 Sep 13:59 Softlink.txt -> softlink_1a.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % cat Softlink.txt
Hello world

*/