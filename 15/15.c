/*
============================================================================
Name : 15.c
Author : Deeksha Jain
Description : Write a program to display the environmental variable of the user (use environ).
Date: 7th Sept, 2025.
============================================================================
*/

#include <stdio.h>
extern char **environ;

int main() {
    char **env1 = environ; 
    printf("User's Environment Variables \n\n");
    while (*env1 != NULL) {
        printf("%s\n", *env1);
        env1++; 
    }
    return 0;
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air list1 % cd 15
deekshajain@DEEKSHAs-MacBook-Air 15 % gcc 15.c -o file
deekshajain@DEEKSHAs-MacBook-Air 15 % ./file
User's Environment Variables 

TMPDIR=/var/folders/_n/d940bmn52m5_jrl5lkq2jd580000gn/T/
__CFBundleIdentifier=com.apple.Terminal
XPC_FLAGS=0x0
TERM=xterm-256color
SSH_AUTH_SOCK=/private/tmp/com.apple.launchd.mBUDNhoIRw/Listeners
XPC_SERVICE_NAME=0
TERM_PROGRAM=Apple_Terminal
TERM_PROGRAM_VERSION=455.1
TERM_SESSION_ID=EABC78E2-1D19-4429-9872-B7DBD5227F3A
SHELL=/bin/zsh
HOME=/Users/deekshajain
LOGNAME=deekshajain
USER=deekshajain
PATH=/opt/homebrew/bin:/opt/homebrew/sbin:/Library/Frameworks/Python.framework/Versions/3.13/bin:/usr/local/bin:/System/Cryptexes/App/usr/bin:/usr/bin:/bin:/usr/sbin:/sbin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/local/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/bin:/var/run/com.apple.security.cryptexd/codex.system/bootstrap/usr/appleinternal/bin
SHLVL=1
PWD=/Users/deekshajain/Desktop/list1/15
OLDPWD=/Users/deekshajain/Desktop/list1
HOMEBREW_PREFIX=/opt/homebrew
HOMEBREW_CELLAR=/opt/homebrew/Cellar
HOMEBREW_REPOSITORY=/opt/homebrew
INFOPATH=/opt/homebrew/share/info:
LANG=en_IN.UTF-8
_=/Users/deekshajain/Desktop/list1/15/./file

*/
