/*
============================================================================
Name : 2.c
Author : Sandiri Rohith
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory.
Date: 3rd Sep, 2025.
============================================================================
*/



#include<stdio.h>
#include<unistd.h>
int main(){
    while(1){
        sleep(5);
    }
    return 0;
}
/*
rohithsandiri@rohithsandiri:~/Documents/shared$ cat /proc/3394/status

output:

Name:	a.out
Umask:	0002
State:	S (sleeping)
Tgid:	3394
Ngid:	0
Pid:	3394
PPid:	2725
TracerPid:	0
Uid:	1000	1000	1000	1000
Gid:	1000	1000	1000	1000
FDSize:	256
Groups:	4 24 27 30 46 101 1000 
NStgid:	3394
NSpid:	3394
NSpgid:	3394
NSsid:	2725
Kthread:	0
VmPeak:	    2248 kB
VmSize:	    2120 kB
VmLck:	       0 kB
VmPin:	       0 kB
VmHWM:	     896 kB
VmRSS:	     896 kB
RssAnon:	       0 kB
RssFile:	     896 kB
RssShmem:	       0 kB
VmData:	      76 kB
VmStk:	     132 kB
VmExe:	       4 kB
VmLib:	    1800 kB
VmPTE:	      40 kB
VmSwap:	       0 kB
HugetlbPages:	       0 kB
CoreDumping:	0
THP_enabled:	1
untag_mask:	0xffffffffffffff
Threads:	1
SigQ:	0/15141
SigPnd:	0000000000000000
ShdPnd:	0000000000000000
SigBlk:	0000000000000000
SigIgn:	0000000000000000
SigCgt:	0000000000000000
CapInh:	0000000000000000
CapPrm:	0000000000000000
CapEff:	0000000000000000
CapBnd:	000001ffffffffff
CapAmb:	0000000000000000
NoNewPrivs:	0
Seccomp:	0
Seccomp_filters:	0
Speculation_Store_Bypass:	vulnerable
SpeculationIndirectBranch:	unknown
Cpus_allowed:	f
Cpus_allowed_list:	0-3
Mems_allowed:	00000000,00000001
Mems_allowed_list:	0
voluntary_ctxt_switches:	21
nonvoluntary_ctxt_switches:	0


*/
