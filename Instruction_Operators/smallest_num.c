#include <stdio.h>

int main(){
    int a,b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a,&b);
    printf("Smallest number is: %d\n", (a<b)?a:b);
    return 0;
}