#include <stdio.h>

int main(void){
	
	int lower =0;
	int celsius = lower;
	int kalv;
	int upper = 300;
	int step = 20;
	
	while (celsius <= upper) {
		kalv = celsius + 273;
		printf("%d : %d,\n", celsius, kalv);
		celsius = celsius + step;
		}
}