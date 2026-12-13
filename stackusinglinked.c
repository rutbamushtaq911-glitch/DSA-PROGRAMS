#include <stdio.h>
#include <stdlib.h>
struct Node
{   int data;
    struct Node *next;
};
int isEmpty(struct Node *top)
{     if (top == NULL)
        return 1;
     else
        return 0;
}
struct Node* push(struct Node *top, int x){
  struct Node *n = (struct Node*)malloc(sizeof(struct Node));
    if (n == NULL)
    { printf("Stack Overflow\n");
        return top;
    }
    n->data = x;
    n->next = top;
    top = n;
    printf("Pushed %d successfully.\n", x);
     return top;
}
struct Node* pop(struct Node *top){
    if (isEmpty(top)){
        printf("Stack Underflow\n");
        return top;
    }
    else{
struct Node *p = top;
 top = top->next;
printf("Popped %d successfully.\n",p->data);
free(p);
 return top;
}
}
void peek(struct Node *top){
     if (isEmpty(top)){
     printf("Stack is Empty\n");
    }
    else{
        printf("Top element is: %d\n", top->data);
    }
}
void display(struct Node *top){
   if(isEmpty(top))
    {printf("Stack is Empty\n");
    }
    printf("Stack elements are:\n");
     while (top != NULL){
     printf("%d\n", top->data);
        top = top->next;
    }
}
int main(){
   struct Node *top = NULL;
    top = push(top, 78);//
    top = push(top, 7);
    top = push(top, 8);
    display(top);
    peek(top);
    top = pop(top);
    display(top);
    return 0;
}
