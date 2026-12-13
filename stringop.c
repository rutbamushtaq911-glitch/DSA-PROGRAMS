
#include<stdio.h>
int lengthArray(char s[]){
    int i=0;
    while(s[i]!='\0' && s[i]!='\n'){
        i++;
    }
    return i;
}
void copyArray(char s1[],char s2[]){
    int i=0;
    while(s1[i]!='\0' && s1[i]!='\n'){
        s2[i]=s1[i];
        i++;
    }
    s2[i]='\0';
    printf("Copied string: %s\n",s2);
}
void concatenateArray(char s1[],char s2[]){
    int i=0,j=0;
    while(s1[i]!='\0' && s1[i]!='\n'){
        i++;
    }
    while(s2[j]!='\0' && s2[j]!='\n'){
        s1[i]=s2[j];
        i++;
        j++;
    }
    s1[i]='\0';
    printf("Concatenated string: %s\n",s1);
}
void compareArray(char s1[],char s2[]){
    int i=0;
    while(s1[i]!='\0' && s1[i]!='\n' && s2[i]!='\0' && s2[i]!='\n'){
        if(s1[i]!=s2[i]){
            printf("Strings are not equal\n");
            return;
        }
        i++;
    }
    if((s1[i]=='\0' || s1[i]=='\n') && (s2[i]=='\0' || s2[i]=='\n')){
        printf("Strings are equal\n");
    }
    else{
        printf("Strings are not equal\n");
    }
}
void reverseArray(char s[]){
    int i=0,j=lengthArray(s)-1;
    char temp;
    while(i<j){
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
        i++;
        j--;
    }
    printf("Reversed string: %s\n",s);
}
void palindromeArray(char s[]){
    int i=0,j=lengthArray(s)-1,flag=1;
    while(i<j){
        if(s[i]!=s[j]){
            flag=0;
            break;
        }
        i++;
        j--;
    }
    if(flag){
        printf("Palindrome\n");
    }
    else{
        printf("Not a palindrome\n");
    }
}
int main(){
    char s1[200],s2[200];
    char s3[200],s4[200];
    char s5[200],s6[200];
    char s7[200],s8[200];

    printf("Enter a string to find its length: ");
    fgets(s1,sizeof(s1),stdin);
    printf("Length: %d\n",lengthArray(s1));

    printf("\nEnter a string to copy: ");
    fgets(s1,sizeof(s1),stdin);
    copyArray(s1,s2);

    printf("\nEnter first string for concatenation: ");
    fgets(s3,sizeof(s3),stdin);
    printf("Enter second string for concatenation: ");
    fgets(s4,sizeof(s4),stdin);
    concatenateArray(s3,s4);

    printf("\nEnter first string for comparison: ");
    fgets(s5,sizeof(s5),stdin);
    printf("Enter second string for comparison: ");
    fgets(s6,sizeof(s6),stdin);
    compareArray(s5,s6);

    printf("\nEnter a string to reverse: ");
    fgets(s7,sizeof(s7),stdin);
    reverseArray(s7);

    printf("\nEnter a string to check palindrome: ");
    fgets(s8,sizeof(s8),stdin);
    palindromeArray(s8);

    return 0;
}
