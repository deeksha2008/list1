/*
============================================================================
Name : 26.c
Author : Deeksha Jain
Description :Write a program to execute an executable program.
             a. use some executable program
             b. pass some input to an executable program. (for example execute an executable of $./a.out name)
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>

int main() {
    char *new_args[] = {"cat", "file_new.txt", NULL};
    printf("Executing external program...\n");
    execvp("cat", new_args);
    perror("execvp failed");
    return 1;
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air 26 % vim prog.c
deekshajain@DEEKSHAs-MacBook-Air 26 % touch file_new.txt
deekshajain@DEEKSHAs-MacBook-Air 26 % echo "HI World"> file_new.txt
deekshajain@DEEKSHAs-MacBook-Air 26 % gcc 26.c -o prog  
deekshajain@DEEKSHAs-MacBook-Air 26 % ./prog
Executing external program...
HI World

*/