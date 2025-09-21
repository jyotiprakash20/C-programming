#include <stdio.h>

int main()
{
    int mark;
    printf("Enter the marks of the student: ");
    scanf("%d", &mark);

    if (mark < 0 || mark > 100)
    {
        printf("Please enter valid marks (0-100)");
    }
    else
    {
   
        switch (mark / 10)
        {
        case 10: // For 100
        case 9:
            printf("A+ Grade");
            break;
        case 8:
        case 7:
            printf("A Grade");
            break;
        case 6:
        case 5:
        case 4:
        case 3:
            printf("B Grade");
            break;
        default:
            printf("C Grade");
        }
    }

    return 0;
}
