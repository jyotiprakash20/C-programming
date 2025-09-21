#include <stdio.h>
#include <math.h>

int main(){
    int num, OrgNum, n=0, remainder, result;

    printf("Enter a number: ");
    scanf("%d", &num);

    OrgNum=num;

    while(OrgNum !=0){
        OrgNum /=10;
        ++n;
    }
    OrgNum = num;

    while(OrgNum !=0){
        remainder = OrgNum %10;
        result += pow(remainder, n);
        OrgNum /=10;
    }
    if (result == num){
        printf("%d is an armstrong number", num);
    }
    else{
        printf("%d not an Armstrong number", num);
    }
return 0;
}


