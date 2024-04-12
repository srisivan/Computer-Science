// a simple program to demonstrate First Come First Serve Scheduling Time and to calculate average wait time and turnaround time.

#include <stdio.h>

int process[100], wait_time[100], turn_time[100], burst_time[100], no_process = 0;


int calculate_turnaround_time()
{
    // turnaround time for a process = its waiting time + burst time

    for (int i = 0; i < no_process; i++)
    {
        turn_time[i] = wait_time[i] + burst_time[i];
    }

    return 0;
}


int calculate_waiting_time()
{
    // waiting time for a process = burst time + wait time of the previous process

    wait_time[0] = 0; // wait time for the first process is always zero

    for (int i = 1; i < no_process; i++)
    {
        wait_time[i] = (wait_time[i-1] + burst_time[i-1]);
    }

    return 0;
}

int calculate_avg_total_time()
{
    int total_wt = 0, total_tat = 0;

    for (int i = 0; i < no_process; i++)
    {
        total_wt += wait_time[i];
        total_tat += turn_time[i];

    }

    float avg_wt = 0, avg_tat = 0;

    avg_wt = total_wt / no_process;
    avg_tat = total_tat / no_process;

    printf("\nAverage Watiting time: %.2f ms\nAverage Turnaround Time: %.2f ms\n", avg_wt, avg_tat);

    return 0;
}

int main()
{
    printf("\nEnter the number of processes: \n");
    scanf("%d", &no_process);

    printf("\nEnter the burst time for each process: [in ms]\n\n");

    for (int i = 0; i < no_process; i++)
    {
        printf("P[%d]:  ", (i+1));
        scanf("%d", &burst_time[i]);

        printf("\n");
    }

    calculate_waiting_time();
    calculate_turnaround_time();

    printf("\nProcess\tBurst Time\tWaiting Time\tTurnaround Time\n");

    for (int i = 0; i < no_process; i++)
    {
        printf("%d\t%d\t\t%d\t\t%d\n", (i+1), burst_time[i], wait_time[i], turn_time[i]);
    }

    calculate_avg_total_time();

    return 0;
}
                     
