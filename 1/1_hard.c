/*
============================================================================
Name : 1_hard.c
Author : Deeksha Jain
Description : 1. Create the following types of a files using (i) shell command (ii) system call
              b.  hardlink (link system call)
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
int main() {
    const char *org="hard_1b.txt";
    const char *newl="hardlink_new.txt";
    if(link(org,newl)==0)
    {
        printf("Hardlink Creation is successful \n");
    }
    else
    {
        printf("Error in creation");
    }
}

/*Output:
Using Shell Command:
deekshajain@DEEKSHAs-MacBook-Air 1 % touch hardlink_1b.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % echo "Hi world"> hardlink_1b.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % ln hardlink_1b.txt hard.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % cat hard.txt
Hi world
deekshajain@DEEKSHAs-MacBook-Air 1 % ls -li hardlink_1b.txt hard.txt
2683986 -rw-r--r--  2 deekshajain  staff  9  7 Sep 14:07 hard.txt
2683986 -rw-r--r--  2 deekshajain  staff  9  7 Sep 14:07 hardlink_1b.txt

Using System calls:
deekshajain@DEEKSHAs-MacBook-Air 1 % vim hard_1b.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % echo "HI">hard_1b.txt
deekshajain@DEEKSHAs-MacBook-Air 1 % gcc 1_hard.c -o 1bhardlink
deekshajain@DEEKSHAs-MacBook-Air 1 % ./1bhardlink         
Hardlink Creation is successful
deekshajain@DEEKSHAs-MacBook-Air 1 % ls -li
2685037 -rw-r--r--  2 deekshajain  staff      3  7 Sep 14:20 hard_1b.txt
2685037 -rw-r--r--  2 deekshajain  staff      3  7 Sep 14:20 hardlink_new.txt

*/