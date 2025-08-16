// Implementation of Quick sort
/*
any one element chose and set  at nay position condition is greater then element from select element is on right side
and less then all elements are set  from left side:

*/

#include <stdio.h>
#include <stdlib.h>
int printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
}
int partition(int A[], int low, int high)
{
    int pivot = A[low];
    int i = low + 1;
    int j = high;
    int temp;

    do
    {
        while (A[i] <= pivot)
        {
            i++;
        }

        while (A[j] > pivot)
        {
            j--;
        }

        if (i < j)
        {
            temp = A[i];
            A[i] = A[j];
            A[j] = temp;
        }

    } while (i < j);
    // swap A[low] And A[j]
    temp = A[low];
    A[low] = A[j];
    A[j] = temp;

    return j;
}

void quicksort(int A[], int low, int high)
{
    int partionIndex; // index of pivot after partition:
    if (low < high)
    {
        partionIndex = partition(A, low, high);
        quicksort(A, low, partionIndex - 1);  // sort left subarray
        quicksort(A, partionIndex + 1, high); // sort right subarray
    }
}

int main()
{

    int A[] = {3, 5, 2, 13, 6, 99, 1, 2};
    int n = sizeof(A) / sizeof(int);
    printarray(A, n);
    quicksort(A, 0, n - 1);
    printf("\nAfter sorting:\n");
    printarray(A, n);

    return 0;
}