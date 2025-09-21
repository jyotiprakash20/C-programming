#include <stdio.h>
#define PI 3.14

int main(){
    float side;
    printf("Enter the side of circle: ");
    scanf("%f", &side);
    float area=PI*side*side;
    printf("The area of circle is: %f\n", area);
    return 0;
    
}