#include<stdio.h>


int linearsearch(int arr[], int size, int element){   // array are arndomaly arrenge
    for (int i = 0; i < size ; i++)
    {
        if(arr[i]==element){
            return i;
        }
    }

    return -1;
    
}



int binarysearch(int arr[],int size,int element){   // ARRAY must be in sorted order
    int low, mid , high;
    low=0;
    high=size-1;
    mid=low+(high-low)/2;

    while(low<=high){
    
    mid=low+(high-low)/2;
    if(arr[mid]==element){
        return mid;
    }
    if(arr[mid]<element){
        low=mid+1;
    }
    else{
        high=mid-1;
    }
   }

    return -1;
  }


int main(){
    int arr[]= {1,45,67,56,89,9,5};
    int size = sizeof(arr)/sizeof(int);
    int element=0;
    int searchindex=linearsearch(arr,size,element);
    printf("The element %d was found at index %d \n",element,searchindex);

    

    int arr[]={1,45,98,400,412,500,602};
    int size=sizeof(arr)/sizeof(int);
    printf("%d\n",size);
    int element=22;
    int searchingindex=binarysearch(arr,size,element);
    printf("The element  %d is found at index %d",element,searchingindex);

    return 0;

}


//  time complexicity ---> O(n)




















