#include <stdio.h>
int RbinSearch(int a[], int low, int high, int key)
{
    int mid;
    if (low == high)
    {
        if (a[low] == key)
        {
            return low;
        }
        else
        {
            return -1;
        }
    }
    else
    {
        mid = (low + high) / 2;
        if (a[mid] == key)
        {
            return mid;
        }
        else if (a[mid] < key)
        {
            return RbinSearch(a, mid + 1, high, key);
        }
        else if (a[mid] > key)
        {
            return RbinSearch(a, low, mid - 1, key);
        }
        else
        {
            return -1;
        }
    }
}
int main()
{
    int a[5] = {2, 4, 5, 7, 9};
    int i, index, low = 0, high = 4, key = 5;
    index = RbinSearch(a, low, high, key);
    printf("\nThe Array Elements are : ");
    for (i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    if (index != -1)
    {
        printf("\nThe Element %d is present at %d index.", key, index);
    }
    else
    {
        printf("\nThe Element %d is not present in given array.", key);
    }

    return 0;
}