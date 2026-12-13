#include<stdio.h>
int lengthPointer(char *s){
    int i=0;
    while(*(s+i)!='\0' && *(s+i)!='\n'){
        i++;
    }
    return i;
}
void copyPointer(char *s1,char *s2){
    int i=0;
    while(*(s1+i)!='\0' && *(s1+i)!='\n'){
        *(s2+i)=*(s1+i);
        i++;
    }
    *(s2+i)='\0';
    printf("Copied string: %s\n",s2);
}
void concatenatePointer(char *s1,char *s2){
    while(*s1!='\0' && *s1!='\n'){
        s1++;
    }
    while(*s2!='\0' && *s2!='\n'){
        *s1=*s2;
        s1++;
        s2++;
    }
    *s1='\0';
    printf("Concatenated string: %s\n",s1-lengthPointer(s1));
}
void comparePointer(char *s1,char *s2){
    while(*s1!='\0' && *s1!='\n' && *s2!='\0' && *s2!='\n'){
        if(*s1!=*s2){
            printf("Strings are not equal\n");
            return;
        }
        s1++;
        s2++;
    }
    if((*s1=='\0' || *s1=='\n') && (*s2=='\0' || *s2=='\n')){
        printf("Strings are equal\n");
    }
    else{
        printf("Strings are not equal\n");
    }
}
void reversePointer(char *s){
    char *start=s;
    char *end=s+lengthPointer(s)-1;
    char temp;
    while(start<end){
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
    printf("Reversed string: %s\n",s);
}
void palindromePointer(char *s){
    char *start=s;
    char *end=s+lengthPointer(s)-1;
    int flag=1;
    while(start<end){
        if(*start!=*end){
            flag=0;
            break;
        }
        start++;
        end--;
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
    printf("Length: %d\n",lengthPointer(s1));

    printf("\nEnter a string to copy: ");
    fgets(s1,sizeof(s1),stdin);
    copyPointer(s1,s2);

    printf("\nEnter first string for concatenation: ");
    fgets(s3,sizeof(s3),stdin);
    printf("Enter second string for concatenation: ");
    fgets(s4,sizeof(s4),stdin);
    concatenatePointer(s3,s4);

    printf("\nEnter first string for comparison: ");
    fgets(s5,sizeof(s5),stdin);
    printf("Enter second string for comparison: ");
    fgets(s6,sizeof(s6),stdin);
    comparePointer(s5,s6);

    printf("\nEnter a string to reverse: ");
    fgets(s7,sizeof(s7),stdin);
    reversePointer(s7);

    printf("\nEnter a string to check palindrome: ");
    fgets(s8,sizeof(s8),stdin);
    palindromePointer(s8);

    return 0;
}
