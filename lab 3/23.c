#include<stdio.h>
struct Book {
    char title[50];
    char author[50];
    int price;
};
struct Book readbook(){
    struct Book b;
    printf("Enter book title:\n ");
    scanf("%s",&b.title);
    printf("Enter author name:\n ");
    scanf("%s",&b.author);
    printf("Enter book price:\n ");
    scanf("%d",&b.price);
    return b;
}
void displayBook(struct Book b){
    printf("Book information\n");
    printf("Title: %s\n",b.title);
    printf("Author: %s\n",b.author);
    printf("Price: %d\n",b.price);
}
int main(){
    struct Book b1 = readbook();
    displayBook(b1);
    return 0;
}