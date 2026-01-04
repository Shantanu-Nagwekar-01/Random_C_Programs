#include <stdio.h>

// Structure to represent a process
struct Process
{
    int pid;            // Process ID
    int arrival_time;   // Arrival time
    int burst_time;     // Burst time
    int priority;       // Priority
    int remaining_time; // Remaining burst time
    int executed;       // Flag to check if process is executed
};

// Function to perform Non-Preemptive Priority Scheduling
void non_preemptive_priority(struct Process proc[], int n)
{
    int current_time = 0;
    int total_burst_time = 0;
    int i, j, highest_priority;
    float total_turnaround_time = 0, total_waiting_time = 0;

    // Initialize remaining time of all processes
    for (i = 0; i < n; i++)
    {
        proc[i].remaining_time = proc[i].burst_time;
        total_burst_time += proc[i].burst_time;
    }

    printf("\nNon-Preemptive Priority Scheduling\n");
    printf("PID\tArrival Time\tBurst Time\tPriority\tCompletion Time\tTurnaround Time\tWaiting Time\n");

    // Continue until all processes are executed
    while (total_burst_time > 0)
    {
        highest_priority = -1;

        // Find process with highest priority
        for (i = 0; i < n; i++)
        {
            if (proc[i].arrival_time <= current_time && !proc[i].executed)
            {
                if (highest_priority == -1 || proc[i].priority < proc[highest_priority].priority)
                {
                    highest_priority = i;
                }
            }
        }

        if (highest_priority != -1)
        {
            // Execute the process
            current_time += proc[highest_priority].remaining_time;
            total_burst_time -= proc[highest_priority].remaining_time;
            proc[highest_priority].remaining_time = 0;
            proc[highest_priority].executed = 1;

            // Calculate completion time, turnaround time, and waiting time
            int completion_time = current_time;
            int turnaround_time = completion_time - proc[highest_priority].arrival_time;
            int waiting_time = turnaround_time - proc[highest_priority].burst_time;

            // Accumulate turnaround time and waiting time for average calculation
            total_turnaround_time += turnaround_time;
            total_waiting_time += waiting_time;

            // Print process details
            printf("%d\t%d\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", proc[highest_priority].pid,
                   proc[highest_priority].arrival_time, proc[highest_priority].burst_time,
                   proc[highest_priority].priority, completion_time, turnaround_time, waiting_time);
        }
        else
        {
            current_time++;
        }
    }

    // Calculate and print average turnaround time and average waiting time
    float avg_turnaround_time = total_turnaround_time / n;
    float avg_waiting_time = total_waiting_time / n;
    printf("\nAverage Turnaround Time: %.2f\n", avg_turnaround_time);
    printf("Average Waiting Time: %.2f\n", avg_waiting_time);
}

// Function to perform Preemptive Priority Scheduling
void preemptive_priority(struct Process proc[], int n)
{
    int current_time = 0;
    int total_burst_time = 0;
    int i, j;
    float total_turnaround_time = 0, total_waiting_time = 0;

    // Initialize remaining time of all processes
    for (i = 0; i < n; i++)
    {
        proc[i].remaining_time = proc[i].burst_time;
        total_burst_time += proc[i].burst_time;
    }

    printf("\nPreemptive Priority Scheduling\n");
    printf("PID\tArrival Time\tBurst Time\tPriority\tCompletion Time\tTurnaround Time\tWaiting Time\n");

    // Continue until all processes are executed
    while (total_burst_time > 0)
    {
        int highest_priority = -1;
        int highest_priority_index = -1;

        // Find process with highest priority
        for (i = 0; i < n; i++)
        {
            if (proc[i].arrival_time <= current_time && proc[i].remaining_time > 0)
            {
                if (highest_priority == -1 || proc[i].priority < highest_priority)
                {
                    highest_priority = proc[i].priority;
                    highest_priority_index = i;
                }
            }
        }

        if (highest_priority_index != -1)
        {
            // Execute the process
            proc[highest_priority_index].remaining_time--;
            total_burst_time--;

            if (proc[highest_priority_index].remaining_time == 0)
            {
                // Process completed
                // Calculate completion time, turnaround time, and waiting time
                int completion_time = current_time + 1;
                int turnaround_time = completion_time - proc[highest_priority_index].arrival_time;
                int waiting_time = turnaround_time - proc[highest_priority_index].burst_time;

                // Accumulate turnaround time and waiting time for average calculation
                total_turnaround_time += turnaround_time;
                total_waiting_time += waiting_time;

                // Print process details
                printf("%d\t%d\t\t%d\t\t%d\t\t%d\t\t%d\t\t%d\n", proc[highest_priority_index].pid,
                       proc[highest_priority_index].arrival_time, proc[highest_priority_index].burst_time,
                       proc[highest_priority_index].priority, completion_time, turnaround_time, waiting_time);
            }
        }
        current_time++;
    }

    // Calculate and print average turnaround time and average waiting time
    float avg_turnaround_time = total_turnaround_time / n;
    float avg_waiting_time = total_waiting_time / n;
    printf("\nAverage Turnaround Time: %.2f\n", avg_turnaround_time);
    printf("Average Waiting Time: %.2f\n", avg_waiting_time);
}

int main()
{
    int n, i;

    // Input number of processes
    printf("Enter the number of processes: ");
    scanf("%d", &n);

    struct Process proc[n];

    // Input process details
    for (i = 0; i < n; i++)
    {
        printf("Enter Arrival Time for Process %d: ", i + 1);
        scanf("%d", &proc[i].arrival_time);
        printf("Enter Burst Time for Process %d: ", i + 1);
        scanf("%d", &proc[i].burst_time);
        printf("Enter Priority for Process %d: ", i + 1);
        scanf("%d", &proc[i].priority);
        proc[i].pid = i + 1;
        proc[i].executed = 0;
    }

    // Perform Non-Preemptive Priority Scheduling
    non_preemptive_priority(proc, n);

    // Perform Preemptive Priority Scheduling
    preemptive_priority(proc, n);

    return 0;
}
