/*
ADTs= Set of values                    + Set of opration
    (Total_size,used_size,Base addres)   (max(),get(i),set(i,num))

| heap     |
| stack    |
|          |
|code segm |
|__________|
ptr
dynamic memory allocate in heap

ptr=(int*)malloc(n*sizeof(int));

*/

#include <stdio.h>
#include <stdlib.h>

struct myArray
{

    int total_size;
    int used_size;
    int *ptr;
};

void creatArray(struct myArray *a, int tsize, int usize)
{
    //    (*a).total_size=tsize;
    //    (*a).used_size=usize;
    //    (*a).ptr=(int*)malloc(tsize*sizeof(int));
    //      or
    a->total_size = tsize;
    a->used_size = usize;
    a->ptr = (int *)malloc(tsize * sizeof(int));
}


void show(struct myArray *a){
    for(int i=0;i<a->used_size;i++){
      printf("%d ",(a->ptr)[i]);
    }
}



void setval(struct myArray *a){
    int n;
    for(int i=0;i<a->used_size;i++){
      printf("Enter the element %d:\n",i);
      
      scanf("%d",&n);
      (a->ptr)[i] = n;
    }
}

int main()
{
    struct myArray marks;
    creatArray(&marks, 100, 2);
    printf("We are running setVal now.:\n");
    setval(&marks);
    printf("We are running show now.:\n");
    show(&marks);
    return 0;
}