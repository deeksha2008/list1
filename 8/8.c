
/*
============================================================================
Name : 8.c
Author : Deeksha Jain
Description : Write a program to open a file in read only mode, read line by line and display each line as it is read.
              Close the file when end of file is reached.
Date: 7th Sept,2025.
============================================================================
*/
#include <stdio.h>
int main() {
    FILE *fp1 = fopen("file_new.txt", "r");
    if (fp1 == NULL) {
        perror("file opening has Error");
        return 1;
    }
    char l[256];
    int cnt = 1;
    while (fgets(l, sizeof(l), fp1)) {
        printf("%d: %s", cnt, l); 
        cnt++;
    }
    fclose(fp1);
    return 0;
}
/*Output:deekshajain@DEEKSHAs-MacBook-Air 8 % cc 8.c -o file             
deekshajain@DEEKSHAs-MacBook-Air 8 % gcc 8.c -o file
deekshajain@DEEKSHAs-MacBook-Air 8 % echo "hello" > file_new.txt
deekshajain@DEEKSHAs-MacBook-Air 8 % echo "world" >> file_new.txt
deekshajain@DEEKSHAs-MacBook-Air 8 % ./file                      
1: hello
2: world
*/