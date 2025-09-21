#include <stdio.h>
#include <math.h>

int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num <=0){
        printf("Enter a positive number");
        return 1;
    }
    printf("1st power of number is %d\n", (int)pow(num,1));
    printf("2nd power of number is %d\n", (int)pow(num,2));
    printf("3rd power of number is %d\n", (int)pow(num,3));
    return 0;
}