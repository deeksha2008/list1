/*
============================================================================
Name : 27.c
Author : Deeksha Jain
Description :Write a program to execute ls -Rl by the following system calls
             a. execl
             b. execlp
             c. execle
             d. execv
             e. execvp
Date: 7th Sept, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
int main(int argc,char *env[])
{
    char *path = "/bin/ls";
    execl(path, path, "-Rl", NULL);
    char *path2 = "ls";
    execlp(path2, path2, "-Rl", NULL);
    execle(path, path, "-Rl" ,"27c_example/",NULL, env);
    char *argv[] = {path,"-Rl",NULL};
    execv(path, argv);//d
    char *buf[] = {path2, "-Rl", NULL};
    execvp(path2, buf);//e     
    return 0;
}

/*Output:
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 27
deekshajain@DEEKSHAs-MacBook-Air 27 % gcc 27.c -o file
deekshajain@DEEKSHAs-MacBook-Air 27 % ./file
total 160
-rw-r--r--@ 1 deekshajain  staff   4473  4 Sep 17:57 27.c
-rwxr-xr-x  1 deekshajain  staff  33720  7 Sep 16:55 file
-rwxr-xr-x  1 deekshajain  staff  33720  4 Sep 16:48 test
*/