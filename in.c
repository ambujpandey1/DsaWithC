#include<stdio.h>
#include<stdlib.h>

struct stack{
    int size;
    int top;
    char * arr;

};

int stacktop(){

}

int isfull(){
    
}

int isempty(){
    
}


int push(){

}


int pop(){

}



int isoprator(){

}

int precedence(){

}

char infixtopostfix(char * infix){
  struct stack* sp=(struct stack*)malloc(sizeof(struct stack));
  sp->size=100;
  sp->top=-1;
  sp->arr=(char*)malloc(sp->size+1*sizeof(char));
  char*postfix=(char*)malloc(strlen(infix)+1*sizeof(char));
  int i=0;
  int j=0;
  while (infix[i]='\0')
  {
    if(!isoprator(infix[i])){
        postfix[j++]=infix[i++];
    }
    else{
        if(precedence(infix[i])>precedence(stacktop(sp))){
            push(sp,infix[i++]);
        }
        else{
            postfix[j++]=pop(sp);
        }
    }
  }
  while (isempty(sp))
  {
    postfix[j++]=pop(sp);
  }
  postfix[j]='\0';
  return postfix;
  

}


int main(){
   char* infix = "(au+v])";
   printf("infix to postfix :%s",infixtopostfix(infix));




    return 0;
}