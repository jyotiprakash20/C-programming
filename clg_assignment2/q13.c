#include <stdio.h>

int main(){
    int math, physics, chemistry, biology, computer;
    char grade;

    printf("Enter the marks of the sybjects: ");
    scanf("%d %d %d %d %d ", &math,&physics,&chemistry,&biology,&computer);

    int total= math + physics + chemistry + biology  + computer;
    float percentage = (total/500.0)*100;

    switch((int)percentage/10){
        case 10:
        case 9:
            printf("A\n");
            break;
        case 8:
            printf("B\n");
            break;
        case 7:
            printf("C\n");
            break;
        case 6:
            printf("D\n");
            break;
        case 5:
            printf("E\n");
            break;
        default:
            printf("F");
    }
return 0;
}