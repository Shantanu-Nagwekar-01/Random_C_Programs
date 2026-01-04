#include <stdio.h>
#include <stdlib.h>
struct Item
{
    int profit;
    int weight;
    float ratio;
};
void merge(struct Item arr[], int low, int mid, int high)
{
    struct Item temp[5];
    int k = low, i = low, j = mid + 1;
    while ((i <= mid) && (j <= high))
    {
        if (arr[i].ratio <= arr[j].ratio)
        {
            temp[k].ratio = arr[i].ratio;
            i++;
        }
        else
        {
            temp[k].ratio = arr[j].ratio;
            j++;
        }
        k++;
    }
    if (i > mid)
    {
        while (j <= high)
        {
            temp[k].ratio = arr[j].ratio;
            j++;
            k++;
        }
    }
    else
    {
        while (i <= mid)
        {
            temp[k].ratio = arr[i].ratio;
            i++;
            k++;
        }
    }
    for (int m = low; m <= high; m++)
    {
        arr[m].ratio = temp[m].ratio;
    }
}

void mergeSort(struct Item arr[], int low, int high)
{
    if (low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}
float fractionalKnapsack(int W, struct Item arr[], int n)
{
    mergeSort(arr, 0, n - 1);
    int curWeight = 0;       
    float finalProfit = 0.0; 

    for (int i = 0; i < n; i++)
    {
        if (curWeight + arr[i].weight <= W)
        {
            curWeight += arr[i].weight;
            finalProfit += arr[i].profit;
        }
        else
        {
            int remain = W - curWeight;
            finalProfit += arr[i].profit * ((float) remain / arr[i].weight);
            break;
        }
    }

    return finalProfit;
}

int main()
{
    int W = 50; // Knapsack capacity
    struct Item arr[] = {{60, 10, 0.0}, {100, 20, 0.0}, {120, 30, 0.0}};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++)
    {
        arr[i].ratio = (float)arr[i].profit / arr[i].weight;
    }
    printf("Maximum value that can be obtained: %.2f\n", fractionalKnapsack(W, arr, n));
    return 0;
}
