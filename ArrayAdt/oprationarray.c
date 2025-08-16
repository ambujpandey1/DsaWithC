/*
Array -> Contigeous memeory location


Traversal
Insertion  -->O(n)
Deletion   -->
Searching
sorting

*/

#include <stdio.h>

// traversal
void Display(int A[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int IdxsortedInsertion(int arr[], int size, int element, int capacity, int index)
{
    if (size > capacity)
    {
        printf("Array overflow");
        return -1;
    }
    for (int i = size - 1; i >= index; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[index] = element;
    return 1;
}


void Idxdeletion(int arr[], int size, int index)
{
   
    for (int i = index; i<size-1; i++)
    {
        arr[i] = arr[i+1];
    }
    
   
}








int main()
{

    int arr[100] = {1, 2, 6, 8, 9};



    // insertion
 
    int size = 5, element = 55, index = 0, capacity = sizeof(arr)/sizeof(int);
    Display(arr, size);
    IdxsortedInsertion(arr, size, element, capacity, index);
    size += 1;
    Display(arr, size);


    // deletion



    // int size = 5,  index = 0;
    // Display(arr, size);
    // Idxdeletion(arr, size,  index);
    // size -= 1;
    // Display(arr, size);



    return 0;
}
