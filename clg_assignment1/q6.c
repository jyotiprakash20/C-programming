#include <stdio.h>

int main(){
    float cel, far;
    printf("Enter the celcius: ");
    scanf("%f", &cel);
    far=(cel*9/5)+32;
    printf("Temperature in farhenheit: %f\n", far);

    printf("Enter the farhenheit value: ");
    scanf("%f", &far);
    cel=5*(far-32)/9;
    printf("Temperature in celcius: %f", cel);
    return 0;
}