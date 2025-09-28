/*
============================================================================
Name : 2.c
Author : Deeksha Jain
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
              identify all the process related information in the corresponding proc directory.
Date: 7th Sept , 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>
int main() {
   while(1)
   {
    printf("Hello world");
    sleep(10);
   }
}
/*Output:
deekshajain@DEEKSHAs-MacBook-Air 2 % gcc 2.c -o proc
deekshajain@DEEKSHAs-MacBook-Air 2 % ./proc &
[1] 10471
On Mac :
deekshajain@DEEKSHAs-MacBook-Air 2 % ps -p 10471 -o pid,ppid,stat,comm 

  PID  PPID STAT COMM
10471  4259 SN   ./proc

For Env Variables:
deekshajain@DEEKSHAs-MacBook-Air 2 % ps e -p 10471
  PID   TT  STAT      TIME COMMAND
10471 s007  SN     0:00.02 ./proc TMPDIR=/var/folders/_n/d940bmn52m5_jrl5lkq2jd580000gn/T/ __CFBundleIdenti

For file descriptors:
deekshajain@DEEKSHAs-MacBook-Air 2 % lsof -p 10471
COMMAND   PID        USER   FD   TYPE DEVICE SIZE/OFF                NODE NAME
proc    10471 deekshajain  cwd    DIR   1,15      128             2579854 /Users/deekshajain/Desktop/list1/2
proc    10471 deekshajain  txt    REG   1,15    33464             2682143 /Users/deekshajain/Desktop/list1/2/proc
proc    10471 deekshajain  txt    REG   1,15  2289328 1152921500312524246 /usr/lib/dyld
proc    10471 deekshajain    0u   CHR   16,7  0t74755                 717 /dev/ttys007
proc    10471 deekshajain    1u   CHR   16,7  0t74755                 717 /dev/ttys007
proc    10471 deekshajain    2u   CHR   16,7  0t74755                 717 /dev/ttys007
deekshajain@DEEKSHAs-MacBook-Air 2 % sysctl -a | grep proc
kern.maxproc: 4000
kern.maxfilesperproc: 61440
kern.maxprocperuid: 2666
kern.ipc.maxextbkidleperproc: 1
kern.aioprocmax: 16
kern.procname: sysctl
kern.memorystatus.sysprocs_idle_delay_time_ns: 10
kern.initproc_spawned: 1
kern.proc_rsr_in_progress: 0
vm.cs_process_enforcement: 0
vm.fault_resilient_media_proceed: 0
vm.c_process_major_report_over_ms: 9
vm.c_process_major_yield_after: 1000
vm.c_process_major_reports: 0
vm.c_process_major_max_sec: 0
vm.c_process_major_max_nsec: 0
vm.c_process_major_peak_segcount: 0
vfs.generic.nfs.server.unprocessed_rpc_max: 67108864
vfs.generic.nfs.server.unprocessed_rpc_current: 0
vfs.generic.apfs.proc_free_blocks_threshold: 8096
net.inet6.icmp6.nd6_process_rti: 1
security.mac.proc_enforce: 1
security.mac.amfi.platform_ident_for_hardened_proc: 16
*/