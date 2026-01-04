#include <stdio.h>
void display(int a[], int size)
{
    printf("\nArray Elements are : ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", a[i]);
    }
}
void merge(int a[], int low, int mid, int high)
{
    int temp[5];
    int k = low, i = low, j = mid + 1;
    while ((i <= mid) && (j <= high))
    {
        if (a[i] <= a[j])
        {
            temp[k] = a[i];
            i++;
        }
        else
        {
            temp[k] = a[j];
            j++;
        }
        k++;
    }
    if (i > mid)
    {
        while (j <= high)
        {
            temp[k] = a[j];
            j++;
            k++;
        }
    }
    else
    {
        while (i <= mid)
        {
            temp[k] = a[i];
            i++;
            k++;
        }
    }
     for (int m = low; m <= high; m++)
    {
        a[m] = temp[m];
    }
}
void mergeSort(int a[], int low, int high)
{
    int mid;
    if (low < high)
    {
        mid = (low + high) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
    }
}
int main()
{
    int a[5] = {99, 70, 4, 87, 1};
    printf("\nArray Before Sorting : ");
    display(a, 5);
    mergeSort(a, 0, 4);
    printf("\nArray Elements After Sorting in Ascending Order : ");
    display(a, 5);
    return 0;
}