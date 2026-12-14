#include<stdio.h>
void traversal(int *arr,int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
 }
 void selectionsort(int *arr,int n){
    int min,temp;
    for(int i =0;i<n-1;i++){
        min =i;
        for(int j=i+1;j<n-1;j++){
            if(arr[j]<arr[min]){
                min =j;
            }
        }
        // swap a[i] and min element 
        temp =arr[i];
        arr[i]=arr[min];
        arr[min]=temp;


    }
 }