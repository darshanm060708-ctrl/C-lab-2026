#include<stdio.h>
#include<string.h>
int main(){
    char s1[100],s2[100],copys[100];
    int length,comapre;

    printf("Enter the first string: ");
    scanf("%s",&s1);
    printf("Enter the second string: ");
    scanf("%s",&s2);

    length=strlen(s1);
    printf("Length of first string:%d",length);

    strcpy(copys,s1);
    printf("Copied string:%s",copys);

    comapre=strcmp(s1,s2);
    if(comapre==0){
        printf("Both strings are equal");
    }
    else
        printf("Strings are not equal");

    strcat(s1,s2);
    printf("Concatenated string:%s",s1);

    strrev(s2);
    printf("Reversed string:%s",s2);

    return 0;
}