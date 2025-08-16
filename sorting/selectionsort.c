#include<stdio.h>
#include<stdlib.h>

int printarray(int *A, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
}
void selectionsort(int*A,int n){
    int indexmin,temp;
    printf("\nRunning Selection Sort...\n");
    for(int i=0;i<n-1;i++){
        indexmin=i;
        for(int j=i+1;j<n;j++){
            if(A[j]<A[indexmin]){
                indexmin=j;
            }
        }
        // swap A[i] and A[indexmin]
        temp=A[i];
        A[i]=A[indexmin];
        A[indexmin]=temp;
    }

}


int main(){
   int A[]={3,5,2,13,2};
   int n=sizeof(A)/sizeof(int);
   printarray(A,n);
   selectionsort(A,n);
   printf("\nAfter sorting:\n");
   printarray(A,n);


    return 0;

}