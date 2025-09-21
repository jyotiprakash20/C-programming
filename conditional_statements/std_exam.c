#include <stdio.h>

int main() {
    int marks;
    printf("Enter the marks of the student: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Please enter valid marks (0-100)");
    } else {
        switch (marks > 30) {
            case 1:
                printf("The student has passed");
                break;
            case 0:
                printf("The student has failed");
                break;
        }
    }

    return 0;
}