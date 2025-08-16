#include<stdio.h>
#include<stdlib.h>



int printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
}

void insertionsort( int*A, int n){
    // Loop for pass
    int key,j;
    for(int i=1;i<=n-1;i++){
        key=A[i];
        j=i-1;
        // Loop for Each passes
        while(j>=0 && A[j]>key){
          A[j+1]=A[j];
          j--;
        }   
        
         A[j+1]=key;

    }
}


int main(){
    int A[] = {12, 54, 65, 7, 2, 1, 9};
   
    int n = sizeof(A) / sizeof(int);
    printarray(A, n);
    insertionsort(A, n);
    printf("\nAfter Sorting:\n");
    printarray(A, n);




    return 0;
}