#include <stdio.h>
int main() {
	int num,i;
	printf("Enter the number you want to check for prime number.");
	scanf("%d", &num);
	
	for (i=2; i<num; i++){
		if (num%i == 0){
			printf("Not a prime number");
			break;
	}  
	}
	if (i==num){
		printf("prime");
	}
	
	
	return 0;
}