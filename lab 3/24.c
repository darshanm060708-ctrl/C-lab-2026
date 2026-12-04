#include<stdio.h>

struct Book{
    char title[50];
    char author[50];
    float price;
};

void read_and_display(struct Book *b){
    printf("Enter book title: ");
    scanf("%s", b->title);
    printf("Enter author name: ");
    scanf("%s", b->author);
    printf("Enter book price: ");
    scanf("%f", &b->price);
    printf("Title: %s\n", b->title);
    printf("Author: %s\n", b->author);
    printf("Price: %.2f\n", b->price);
}

int main(){
    struct Book b1;
    read_and_display(&b1);
    return 0;
}
