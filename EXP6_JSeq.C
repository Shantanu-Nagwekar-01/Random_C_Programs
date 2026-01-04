#include <stdio.h>
#include <stdlib.h>
struct Job {
    int id;          // Job Id
    int deadline;    // Deadline of the job
    int profit;      // Profit of the job
};

void merge(struct Job arr[], int low, int mid, int high) {
    struct Job temp[high - low + 1];
    int k = low, i = low, j = mid + 1;

    while ((i <= mid) && (j <= high)) {
        if (arr[i].profit >= arr[j].profit) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }
    while (i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }
    while (j <= high) {
        temp[k] = arr[j];
        j++;
        k++;
    }
}

// Function to perform merge sort
void mergeSort(struct Job arr[], int low, int high) {
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}
void jobSequencing(struct Job jobs[], int n) {
    mergeSort(jobs, 0, n - 1);
    int result[n];
    int slot[n];
    for (int i = 0; i < n; i++)
        slot[i] = 0;
    int maxProfit = 0;
    for (int i = 0; i < n; i++) {
        for (int j = jobs[i].deadline - 1; j >= 0; j--) {
            if (slot[j] == 0) {
                result[j] = i; 
                slot[j] = 1;
                 maxProfit += jobs[i].profit; 
                break;
            }
        }
    }
    printf("Job Sequence:\n");
    for (int i = 0; i < n; i++) {
        if (slot[i])
            printf("Job ID: %d, Deadline: %d, Profit: %d\n", jobs[result[i]].id, jobs[result[i]].deadline, jobs[result[i]].profit);
    }
        printf("Maximum Profit obtained is : %d\n", maxProfit);
}

int main() {
    struct Job jobs[] = {
        {1,3,35},{2,4,30},{3,4,25},{4,2,20},{5,3,15},{6,1,12},{7,2,5}
    };
    int n = sizeof(jobs) / sizeof(jobs[0]);
    jobSequencing(jobs, n);
    return 0;
}
