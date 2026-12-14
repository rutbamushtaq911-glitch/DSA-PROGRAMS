#include<stdio.h>
 void insertionsort(int *a,int n){
    int key,j;
    for(int i=0;i<n-1;i++ ) {//loop for passes
        key = a[i+1];
        j = i;
        while(j>=0&&a[j]>key){
             a[j+1]= a[j];
             j--;
        }
       a[j+1]=key;
    } 
 } 
 void traversal(int *arr,int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
 }
 int main(){
    int n;
    printf("enter number of elements");
    scanf("%d",&n);
    int arr[n];
    printf("enter elements of an array are");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    insertionsort(arr,n);
    traversal(arr,n);
    return 0;
 }