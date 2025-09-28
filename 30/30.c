/*
============================================================================
Name : 30.c
Author : Deeksha Jain
Description :Write a program to run a script at a specific time using a Daemon process.
Date: 7th Sept 2025.
============================================================================
*/
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <time.h>

int main() {
    pid_t pid, sid;
    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(EXIT_FAILURE);
    }
    if (pid > 0) {
        exit(EXIT_SUCCESS);
    }

    umask(0);
    sid = setsid();
    if (sid < 0) {
        perror("setsid failed");
        exit(EXIT_FAILURE);
    }

    int target_hour = 16;
    int target_minute = 31;

    while (1) {
        time_t now = time(NULL);
        struct tm *t = localtime(&now);

        if (t->tm_hour == target_hour && t->tm_min == target_minute) {
            system("/Users/deekshajain/Desktop/list1/30/myscript.sh");
            sleep(60);
        } else {
            sleep(10); 
        }
    }

    return 0;
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air ~ % cd Desktop/list1/30
deekshajain@DEEKSHAs-MacBook-Air 30 % gcc 30.c -o mydaemon
deekshajain@DEEKSHAs-MacBook-Air 30 % ./mydaemon &
[1] 12803
deekshajain@DEEKSHAs-MacBook-Air 30 % 
[1]  + done       ./mydaemon
deekshajain@DEEKSHAs-MacBook-Air 30 % ps -ef | grep mydaemon
  501 12497     1   0  4:08PM ??         0:00.01 ./mydaemon
  501 12651     1   0  4:17PM ??         0:00.00 ./mydaemon
  501 12667     1   0  4:19PM ??         0:00.00 ./mydaemon
  501 12669     1   0  4:19PM ??         0:00.00 ./mydaemon
  501 12688     1   0  4:20PM ??         0:00.00 ./mydaemon
  501 12804     1   0  4:29PM ??         0:00.00 ./mydaemon
  501 12806 12780   0  4:29PM ttys001    0:00.00 grep mydaemon
deekshajain@DEEKSHAs-MacBook-Air 30 % cat /Users/deekshajain/Desktop/list1/30/daemon_output.log
Daemon executed at Sun Sep  7 16:31:05 IST 2025*/