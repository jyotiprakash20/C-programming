#include <stdio.h>

int main(){
  int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n>=0 && n<=9)
        printf("%d is a digit\n", n);
    else
        printf("%d is not a digit\n", n);
        return 0;
}