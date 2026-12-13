#include<stdio.h>
#include<stdlib.h>
struct queue {
    int size;
    int front ;
    int rear;
    int *arr;
};
int isfull(struct queue *q){
    if((q->rear+1)%q->size== q->front){
        return 1;
    }
    return 0;
}
int isempty(struct queue *q){
    if(q->rear==q->front){
        return 1;
    }
    return 0;
}
void enqueue(struct queue *q,int val){
    if(isfull(q)){
        printf("queue overflow");
    }
    else{
       q->rear = (q->rear+1)%q->size;
       q->arr[q->rear] = val;
    }
}
int dequeue(struct queue *q){
    int a =-1;
    if(isempty(q)){
        printf("queue underflow");
    }
    else{
      q->front = (q->front+1)%q->size;
       a = q->arr[q->front]; 
    }
    return a;
}
int main(){
    struct queue *p;
    p = (struct queue *)malloc(sizeof(struct queue));
    p->front = p->rear = 0;
    p->arr = (int *)malloc(p->size*sizeof(int));
    printf("enter size");
    scanf("%d",&p->size);
    enqueue(p,10);
    enqueue(p,3);
    enqueue(p,5);
    int val = dequeue(p);
    printf("%d",val);
    enqueue(p,9);
    return 0;
}