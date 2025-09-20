/*============================================================================
#Name : 2a.c
#Author : Mohit Khapekar
#Description : Write a simple program to execute in an infinite loop at the background.
               Go to /proc directory and identify all the process related informationin the corresponding proc directory.
#Date: 6th Sept, 2025.
#============================================================================*/

#include <stdio.h>
#include <unistd.h>

int main() {
    while (1) {
        printf("Process PID: %d\n", getpid());
        // keep the process alive
        fflush(stdout);
        sleep(5);
    }
    return 0;
}


//==================================================================
// Terminal 1 output:
// Process PID: 21156
// Process PID: 21156
// Process PID: 21156
// Process PID: 21156
// Process PID: 21156

// Terminal 2 output:
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:~/Documents/SS_Hands_on_List_Solved/2a.c$ cd /proc/21156 
// mohitkhapekar@mohitkhapekar-ASUS-TUF-Gaming:/proc/21156$ ls
// arch_status  cgroup      coredump_filter     environ  gid_map            latency    maps       mountstats  oom_adj        patch_state  sched      smaps         statm    timens_offsets  wchan
// attr         clear_refs  cpu_resctrl_groups  exe      io                 limits     mem        net         oom_score      personality  schedstat  smaps_rollup  status   timers
// autogroup    cmdline     cpuset              fd       ksm_merging_pages  loginuid   mountinfo  ns          oom_score_adj  projid_map   sessionid  stack         syscall  timerslack_ns
// auxv         comm        cwd                 fdinfo   ksm_stat           map_files  mounts     numa_maps   pagemap        root         setgroups  stat          task     uid_map