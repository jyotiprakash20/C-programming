#include <stdio.h>

int main(){
    int length,breadth;
    printf("Enter the length and breadth of rectangle: ");
    scanf("%d %d", &length, &breadth);
    printf("The perimeter of the rectangle is: %d\n", 2*(length+breadth));
    return 0;
}