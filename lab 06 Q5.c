#include <stdio.h>

int main() {
    int num, i, first, second, sum;

    printf("Enter how many terms you want: ");
    scanf("%d", &num);
    first = 0;
    second = 1;
    if (num <= 0) {
        printf("Invalid input");
        return 0;
    }
    // print first two terms
    printf("%d %d ", first, second);

    // use loop for remaining terms
    for (i = 2; i < num; i++) {
        sum = first + second;   
        printf("%d ", sum);     
        first = second;         
        second = sum;      
    }
    return 0;
}
