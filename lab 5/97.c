#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];
    char *ptr = str;
    int count = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (*ptr != '\0') {
        char ch = tolower(*ptr);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
        ptr++;
    }

    printf("Total vowels: %d\n", count);

    return 0;
}