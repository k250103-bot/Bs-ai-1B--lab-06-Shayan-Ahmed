#include <stdio.h>
int main() {
    int num1, num2, operation, i, product = 0, quotient = 0, remainder;
    
    printf("Enter num1: ");
    scanf("%d", &num1);
    printf("Enter num2: ");
    scanf("%d", &num2);
    printf("Enter the operation (1 for multiplication, 2 for division): ");
    scanf("%d", &operation);
    
    switch (operation) {
        case 1:
            for (i = 1; i <= num2; i++) {
                product += num1;
            }
            printf("Product = %d\n", product);
            break;
            
        case 2:
            while (num1 >= num2) {  
                num1 -= num2;
                quotient++;          
            }
            remainder = num1;
            printf("Quotient = %d\n", quotient);
            printf("Remainder = %d\n", remainder);
            break;
            
        default:
            printf("Invalid operation.\n");
    }
    
    return 0;
}
