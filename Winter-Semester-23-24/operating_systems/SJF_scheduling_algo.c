// A simple program to demonstrate Shortest Job First CPU Scheduling Algorithm, and to calculate average waiting time and turnaround time

#include <stdio.h>

int process[100][4], no_process = 0;

// sorting processes on the basis of their burst time
int sorting_processes()
{
    for (int i = 0; i < no_process; i++)
    {
        int idx = i;

        for (int j = (i+1); j < no_process; j++)
            if (process[j][1] < process[idx][1])
                idx = j;

        // swapping burst times

        int temp = process[i][1];
        process[i][1] = process[idx][1];
        process[idx][1] = temp;

        // swapping PIDs
        temp = process[i][0];
        process[i][0] = process[idx][0];
        process[idx][0] = temp;
    }

    return 0;
}


int calculate_wait_time()
{
    process[0][2] = 0;      // wait time of first process always 0

    int total_wt = 0;
    float avg_wt = 0;

    for (int i = 1; i < no_process; i++)
    {
        process[i][2] = process[i-1][1] + process[i-1][2];    // wait time = burst time + wait time (of previous process)
        total_wt += process[i][2];
    }

    avg_wt = total_wt / no_process;

    return avg_wt;
}

int calculate_turnaround_time()
{
    int total_tat = 0;
    float avg_tat = 0;

    for (int i = 0; i < no_process; i++)
    {
        process[i][3] = process[i][2] + process[i][1];        // turnaround time = wait time + burst time (of respective process)
        total_tat += process[i][3];
    }

    avg_tat = total_tat / no_process;

    return avg_tat;
}

int main()
{
    printf("\nEnter the number of processes: \n");
    scanf("%d", &no_process);

    printf("\nEnter burst time for the processes [in ms]: \n\n");

    for (int i = 0; i < no_process; i++)
    {
        process[i][0] = (i+1);  // process IDs
        printf("P[%d]:  ", (i+1));

        scanf("%d", &process[i][1]);  // burst time of processes

    }

    sorting_processes();
    float avg_wt = calculate_wait_time();                   // storing average wait time and turnaround time in variables
    float avg_tat = calculate_turnaround_time();


    printf("\nProcess\tBurst Time\tWait Time\tTurnaround Time\n");


    // displaying information
    for (int i = 0; i < no_process; i++)
        printf("%d\t%d\t\t%d\t\t%d\n", process[i][0], process[i][1], process[i][2], process[i][3]);

    printf("\n\nAvg Waiting Time: %.2f ms\nAvg Turnaround Time: %.2f ms\n\n", avg_wt, avg_tat);

    return 0;

}
                                    
