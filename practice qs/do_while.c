#include <stdio.h>

// int main(){
//     int n=printf("Enter a number: ");
//     scanf("%d", &n);

//     int sum=0;
//     int i=1;
//     do{
//         sum+=i;
//         i++;
//     }while (i<=n);
//        printf("%d\n", sum);

//     return 0;
// }

// int main (){
//     int n=printf("Enter the number: ");
//     scanf("%d", &n);

//     int i=1;
//     do{
//         printf("%d X %d = %d\n", n, i, n*i);
//         i++;
//     }while (i<=10);

//     return 0;
// }

int main(){
    int n;
    do{
        printf("Enter a number: ");
        scanf("%d", &n);
        printf("%d\n", n);

        if (n % 7==0){
            break;
        }
    }while(1);
    printf("Thank you");
      
return 0;
}