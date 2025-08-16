#include <stdio.h>
#include <stdlib.h>

int printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
}
// bubble sort addoptive:
void bubblesort(int *A, int n)
{
    int i, j;
    int temp;
    int issorted=0;

    for (i = 0; i < n - 1; i++)
    {  
        printf("\nWorking on pass number :%d\n",i+1);
        issorted=1;
        for (j = 0; j < n - 1 - i; j++)
        {
            if (A[j] > A[j + 1])
            {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
                issorted=0;
            }
        }
        if(issorted){
            return ;
        }
    }

   
}

int main()
{
     int A[] = {12, 54, 65, 7, 2, 1, 9};
    //int A[] = {1,2,3,4,5,6,7,8};
    int n = sizeof(A) / sizeof(int);
    printarray(A, n);
    bubblesort(A, n);
    printf("\nAfter Sorting:\n");
    printarray(A, n);

    return 0;
}












