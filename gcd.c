#include <stdio.h>

int gcd(int a, int b) {
	int num1;
	int num2;
	if (a >= b) {
		num1 = a;
		num2 = b;
		}
	else {
		num1 = b;
		num2 = a;
		}
	while (num2 >= 0) {
	//printf("a: %d, b: %d, num1: %d, num2: %d\n", a, b, num1, num2);
		if (num2 == 0){
			return num1;
			}
		int y = num2;
		num2 = num1 % y;
		//printf("num2: %d\n", num2);
		num1 = y;
		}
	}

void main () {
	printf("gcd: %d\n", gcd(48, 18)); //6
	printf("gcd: %d\n", gcd(7, 5)); //1
	printf("gcd: %d\n", gcd(30, 30)); //30
	}