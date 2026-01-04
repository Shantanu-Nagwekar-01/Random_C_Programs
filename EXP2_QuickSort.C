#include <stdio.h>
int partition(int a[], int low, int high)
{
  int temp;
  int pivot = a[low];
  int start = low;
  int end = high;
  while (start < end)
  {
    while ((start <= high) && (a[start] <= pivot))
    {
      start++;
    }
    while ((a[end] > pivot))
    {
      end--;
    }
    if (start < end)
    {
      temp = a[start];
      a[start] = a[end];
      a[end] = temp;
    }
  }
  temp = a[end];
  a[end] = a[low];
  a[low] = temp;
  return end;
}
void QuickSort(int a[], int low, int high)
{
  int m;
  if (low < high)
  {
    m = partition(a, low, high);
    QuickSort(a, low, m - 1);
    QuickSort(a, m + 1, high);
  }
}
void display(int a[], int size)
{
  printf("\nArray Elements are : ");
  for (int i = 0; i < size; i++)
  {
    printf("%d ", a[i]);
  }
}
int main()
{
  int a[5] = {99, 56, 21, 78, 10};
  printf("\nArray Before Sorting : ");
  display(a, 5);
  QuickSort(a, 0, 4);
  printf("\nArray Elements After Sorting in Ascending Order : ");
  display(a, 5);
  return 0;
}