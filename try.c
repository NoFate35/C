#include <stdio.h>

int main(void){
	
	int lower =0;
	int farh = lower;
	int celsius;
	int celsius1;
	int upper = 300;
	int step = 20;
	
	while (farh <= upper) {
		celsius = 5 * (farh - 32) / 9;
		celsius1 = (farh - 32) / 9 * 5;
		printf("%d : %d, %d: %d\n", farh, celsius, farh, celsius1);
		
		farh = farh + step;
		}
}