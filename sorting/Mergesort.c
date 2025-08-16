/*
Implmentatyion of Merge sort

divide into two sorted array and merge in one array in sorted manner:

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

// Mergeing two sorted array in one sorted array two sorted array  are in between of given array:
void merge1(int A[], int low, int mid, int high)
{
    int i, j, k;

    int size = high - low + 1;
    int *B = (int *)malloc(size * sizeof(int));
    i = low;
    j = mid + 1;
    k = 0;
    while (i <= mid && j <= high)
    {
        if (A[i] < A[j])
        {
            B[k] = A[i];
            i++;
            k++;
        }
        else
        {
            B[k] = A[j];
            j++;
            k++;
        }
    }

    while (i <= mid)
    {
        B[k] = A[i];
        k++;
        i++;
    }

    while (j <= high)
    {
        B[k] = A[j];
        k++;
        j++;
    }

    for (i = 0; i < size; i++)
    {
        A[i + low] = B[i];
    }
    free(B);
}

// Recursive Merge Sort

void mergesort(int A[], int l, int h)
{
    int mid;
    if (l < h)
    {
        mid = (l + h) / 2;
        mergesort(A, l, mid);
        mergesort(A, mid + 1, h);
        merge1(A, l, mid, h);
    }
}

int main()
{

    int A[] = {3, 5, 2, 13, 6, 99, 1, 2};
    int n = sizeof(A) / sizeof(int);
    printarray(A, n);
    mergesort(A, 0, n - 1);
    printf("\nAfter sorting:\n");
    printarray(A, n);

    return 0;
}

// // Merge two sorted array in single array in sorted manner:
// void merge(int A[], int B[], int C[], int m, int n)
// {
//     int i, j, k;
//     i = j = k = 0;
//     while (i < m && j < n)
//     {
//         if (A[i] < B[j])
//         {
//             C[k] = A[i];
//             i++;
//             k++;
//         }
//         else
//         {
//             C[k] = B[j];
//             j++;
//             k++;
//         }
//     }

//     while (i < m)
//     {
//         C[k] = A[i];
//         k++;
//         i++;
//     }

//     while (j < n)
//     {
//         C[k] = B[j];
//         k++;
//         j++;
//     }
// }
