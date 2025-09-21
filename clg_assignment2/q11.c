#include <stdio.h>

int main() {
    int amount;
    int notes[] = {2000, 500, 200, 100, 50, 20, 10, 5, 2, 1};
    int count[10] = {0};  

    printf("Enter the amount: ");
    scanf("%d", &amount);

    int remaining = amount;

    for (int i = 0; i < 10; i++) {
        if (remaining >= notes[i]) {
            count[i] = remaining / notes[i];
            remaining = remaining % notes[i];
        }
    }

    printf("\nAmount = %d\n", amount);
    printf("Currency count:\n");
    for (int i = 0; i < 10; i++) {
        if (count[i] != 0) {
            printf("%d x %d = %d\n", notes[i], count[i], notes[i] * count[i]);
        }
    }

    return 0;
}
