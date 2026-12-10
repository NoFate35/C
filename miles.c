#include <stdio.h>

int main(void){
	
	float lower = 0.0;
	float miles;
	float km;
	float upper = 300;
	float step = 20;
	
	while (km <= upper) {
		miles = km * 0.621;
		printf("%.2f : %6.2f\n", km, miles);
		km = km + step;
		}
}