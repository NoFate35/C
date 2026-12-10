#include <stdio.h>

int main(void){
	
	float lower = 0.0;
	float farh = lower;
	float celsius;
	float upper = 1.0;
	float step = 0.1;
	
	while (farh <= upper) {
		celsius = (5 / 9) * (farh - 32);
		printf("%4.2f : %4.2f\n", farh, celsius);
		farh = farh + step;
		}
}