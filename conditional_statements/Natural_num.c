#include <stdio.h>

int main(){
    int num;
    printf("Enter an number: ");
    scanf("%d", &num);

    if (num > 0){
        printf("%d is an natural number", num);
    }
    else{
        printf("%d is not an natural number", num);
    }
return 0;
}