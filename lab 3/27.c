#include <stdio.h>

// Define the structure for a student
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

// Function to display students with marks greater than 500
void displayHighScorers(struct Student s[], int count) {
    int found = 0;
    printf("\n--- Students with Marks Greater Than 500 ---\n");
    
    for (int i = 0; i < count; i++) {
        if (s[i].marks > 500) {
            printf("Roll No: %d | Name: %s | Marks: %.2f\n", 
                   s[i].rollNo, s[i].name, s[i].marks);
            found = 1;
        }
    }

    if (!found) {
        printf("No student scored greater than 500.\n");
    }
}

int main() {
    struct Student students[10];
    int n = 2;

    
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);
        
        printf("Name: ");
        scanf(" %[^\n]", students[i].name);
        
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    
    displayHighScorers(students, n);

    return 0;
}