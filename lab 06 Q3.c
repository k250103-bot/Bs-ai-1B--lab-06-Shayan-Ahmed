#include <stdio.h>
int main() {
    int num, first, last, sum = 0;
    
    printf("Enter the number: ");
    scanf("%d", &num);
    
    last = num % 10;  
    
    for (; num >= 10; num = num / 10) {
    }
    
    first = num;
    sum = first + last;
    
    printf("The sum of first and last digit is %d\n", sum);
    
    return 0;
}
