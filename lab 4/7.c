#include<stdio.h>
#include<string.h>

void main(){
    char a[100],b[100];
    char *p1,*p2;
    printf("Enter the String\n");
    scanf("%[^\n]", a);
    p1=a;
    p2=b;
    int n=strlen(a);
    
    for(int i=0;a[i]!='\0';i++){
        *(p2+i)=*(p1+n-1-i);

    }
    *(p2+n)='\0';
    
    printf("Reversed String is %s", b);

}