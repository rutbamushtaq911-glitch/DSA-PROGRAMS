#include<stdio.h>
#include<stdlib.h>
struct stack{
    int size;
    int top;
    int *arr;
};
int isfull(struct stack *ptr){
    if(ptr->top==ptr->size-1){
        return 1;
    }
    return 0;
}
int isempty(struct stack *ptr){
    if(ptr->top<0){
        return 1;
    }
    return 0;
}
void push(struct stack *ptr,int val){
    if(isfull(ptr)){
        printf("stack overflow");
    }
    else{
    ptr->top++;
     ptr->arr[ptr->top]= val;}
}
int pop(struct stack*ptr){
    if(isempty(ptr)){
        printf("stack underflow");
    }
    else{
        int val= ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}
int display(struct stack *ptr){
    if(isempty(ptr)){
        printf("stack is empty");
    }
    else{
        for(int i=ptr->top;i>=0;i--){
            printf("\n%d",ptr->arr[i]);
        }
    }
}
int peek(struct stack *ptr){
    if(isempty(ptr)){
        printf("stack is empty");
    }
    else{
        return ptr->arr[ptr->top];
    }
}
int main(){
    struct stack *sp;
    sp= (struct stack *)malloc(sizeof(struct stack));
    printf("enter size");
    scanf("%d",&sp->size);
    sp->top=-1;
    sp->arr = (int *) malloc(sp->size * sizeof(int));
    push(sp,10);
    push(sp,20);
    push(sp,30);
    push(sp,40);
    push(sp,50);
   // push(sp,60);//stack overflow
    
    pop(sp);
    pop(sp);
    
    printf("%d",peek(sp));//peek: read the topmost
    display(sp);// display all the elements of the stack


}