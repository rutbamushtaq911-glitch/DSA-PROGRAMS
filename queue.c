#include<stdio.h>
#include<stdlib.h>
struct queue{
    int size;
    int front;
    int rear;
    int *arr;
};
int isfull(struct queue *p){
    if(p->rear==p->size-1){
        return 1;
    }
    return 0;
}
int isempty(struct queue *p){
    if(p->rear==p->front){
        return 1;
    }
    return 0;
}
void enqueue(struct queue *p,int val){
    if(isfull(p)){
        printf("queue overflow");
    }
    else{
        p->rear++;
        p->arr[p->rear]= val;
    }
}
int dequeue(struct queue *p){
    int a =-1;
    if(isempty(p)){
        printf("queue underflow");
    }
    else{
        p->front++;
        a= p->arr[p->front];
    }
    return a;
}
int main(){
    struct queue *q;
    q = (struct queue *)malloc(sizeof(struct queue));
    printf("enter size of queue");
    scanf("%d",&q->size);
    q->rear=-1;
    q->front =-1;
    q->arr = (int *)malloc(q->size*sizeof(int));
    enqueue(q,12);
    enqueue(q,13);
    enqueue(q,14);
    int val;
val = dequeue(q);
printf("Deleted element: %d\n", val);
val = dequeue(q);
printf("Deleted element: %d\n", val);
val = dequeue(q);
printf("Deleted element: %d\n", val);
return 0;
}