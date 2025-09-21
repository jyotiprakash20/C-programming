#include <stdio.h>

int main(){
    char a;
    printf("Enter a character:");
    scanf("%c", &a);
    if (a >='A' && a<='Z'){
        printf("The character is an uppercase letter.");
    }
    else if(a>='a' && a<='z'){
        printf("the character is a lower case letter");
    }
    else{
        printf("The character is not an alphabet.");
    }
    return 0;
}