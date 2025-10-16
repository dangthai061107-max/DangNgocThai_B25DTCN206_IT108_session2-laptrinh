#include <stdio.h>
#include <math.h>

int main(){
	int number1 = 2, number2 = 3, number3 = 1;
	double A; 
    A = pow(number1, 3) + pow(number2, 2) + 2 * number3 + sqrt(number1 + number2 - number3);
	printf("Gia tri cua A la: %.2lf\n", A);
	return 0;
} 
