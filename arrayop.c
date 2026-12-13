
#include<stdio.h>
void traversal(int a[],int n){
    int i;
    printf("Array elements: ");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
}
void linearSearch(int a[],int n,int key){
    int i,found=0;
    for(i=0;i<n;i++){
        if(a[i]==key){
            printf("Element found at position %d\n",i+1);
            found=1;
            break;
        }
    }
    if(!found){
        printf("Element not found\n");
    }
}
void binarySearch(int a[],int n,int key){
    int low=0,high=n-1,mid,found=0;
    while(low<=high){
        mid=(low+high)/2;
        if(a[mid]==key){
            printf("Element found at position %d\n",mid+1);
            found=1;
            break;
        }
        else if(a[mid]<key){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(!found){
        printf("Element not found\n");
    }
}
void insertion(int a[],int *n,int pos,int val){
    int i;
    if(pos<1||pos>*n+1){
        printf("Invalid position\n");
        return;
    }
    for(i=*n;i>=pos;i--){
        a[i]=a[i-1];
    }
    a[pos-1]=val;
    (*n)++;
    printf("Element inserted successfully\n");
}
void deletion(int a[],int *n,int pos){
    int i;
    if(pos<1||pos>*n){
        printf("Invalid position\n");
        return;
    }
    for(i=pos-1;i<*n-1;i++){
        a[i]=a[i+1];
    }
    (*n)--;
    printf("Element deleted successfully\n");
}
void merging(int a[],int n1,int b[],int n2,int c[]){
    int i;
    for(i=0;i<n1;i++){
        c[i]=a[i];
    }
    for(i=0;i<n2;i++){
        c[n1+i]=b[i];
    }
    printf("Merged array: ");
    for(i=0;i<n1+n2;i++){
        printf("%d ",c[i]);
    }
    printf("\n");
}
void splitting(int a[],int n){
    int i,mid=n/2;
    printf("First half: ");
    for(i=0;i<mid;i++){
        printf("%d ",a[i]);
    }
    printf("\nSecond half: ");
    for(i=mid;i<n;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
}
void bubbleSort(int a[],int n){
    int i,j,temp;
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("Sorted array: ");
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    printf("\n");
}
int main(){
    int a[100],b[100],c[200];
    int n,n2,i,key,pos,val;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements: ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("\nTraversal:\n");
    traversal(a,n);
    printf("\nEnter element for linear search: ");
    scanf("%d",&key);
    linearSearch(a,n,key);
    printf("\nEnter element for binary search (array must be sorted): ");
    scanf("%d",&key);
    binarySearch(a,n,key);
    printf("\nEnter position and value for insertion: ");
    scanf("%d%d",&pos,&val);
    insertion(a,&n,pos,val);
    traversal(a,n);
    printf("\nEnter position for deletion: ");
    scanf("%d",&pos);
    deletion(a,&n,pos);
    traversal(a,n);
    printf("\nEnter size of second array: ");
    scanf("%d",&n2);
    printf("Enter second array elements: ");
    for(i=0;i<n2;i++){
        scanf("%d",&b[i]);
    }
    printf("\nMerging:\n");
    merging(a,n,b,n2,c);
    printf("\nSplitting:\n");
    splitting(a,n);
    printf("\nBubble Sort:\n");
    bubbleSort(a,n);
    traversal(a,n);
    return 0;
}
