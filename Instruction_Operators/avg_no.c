#include <stdio.h>

int main() {
    int a,b,c;
    printf("Enter three numbers: ");
    scanf("%d %d %d ", &a,&b,&c);
    printf("Average of 3 nums: %d\n", (a+b+c)/3);
    return 0;
}