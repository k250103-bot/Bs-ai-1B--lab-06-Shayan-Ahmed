#include <stdio.h>

int main() {
    int i, num;

    printf("Enter 10 numbers:\n");

    for (i = 1; i <= 10; i++) {
        scanf("%d", &num);

        if (num % 7 == 0) {
            printf("%d is divisible by 7\n", num);
        }
    }

    return 0;
}
