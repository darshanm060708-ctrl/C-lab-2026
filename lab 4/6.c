#include<stdio.h>

void main(){
    char a[100];
    char *p;
    printf("Enter the Array\n");
    scanf("%[^\n]", a);
    p=a;

    int word=0;

    while(*p!='\0'){
        if(*p==' ' && *(p+1)!=' '){
            word++;
        }
        p++;
    }
    
    if(a[0]==' '){
        printf("Number of words are %d", word);
    }
    else{
        printf("Number of words are %d", word+1);
    }

}