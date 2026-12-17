# include <stdio.h>

int power(int base, int n) {

    int i;
    
    if (base < 0)
    	return 0;
    if (n == 0)
    	     return 1;
    if (n < 0)
    	    return 0;
	else {
	 int p = 1;
    for (i = 1; i <= n; i++)
        p = p * base;
    
    return p;
	}

}

void water_state(int celsius)
	{
	if (celsius < 0)
		printf("ice\n");
	else if (celsius < 100)
		printf("water\n");
	else 
		printf("steam\n");
	}

void print_even(int limit) {
	int i;
	for (i =1; i <= limit; i++)
	if (i % 2 == 0)
	    printf("%d ", i);
	}

int sign(int n) {
	if (n > 0)
		return 1;
	else if (n < 0)
		return -1;
	else if (n == 0)
		return 0;
	}

void fizzbuzz(int num) {
	int i;
		//printf("yyyyy");
	for (i = 1; i <= num; i++ ) {
		//printf("%d ", i);
		if (i > 1)               // разделитель только между элементами
            printf(" ");
		
	if (i % 3 == 0 && i % 5 == 0)
		printf("FizzBuzz");
	
	else if (i % 3 == 0)
		printf("Fizz");
		
	else if (i % 5 == 0)
		printf("Buzz");
	
	else 
		printf("%d", i);
	}
	
	}

int main(int argc, char *argv[])
{
	//printf("%d\n", power(3, 4));
    //printf("%d\n", power(-3, 4));
    //printf("%d\n", power(3, 0));
    //printf("%d\n", power(2, -3));
    //printf("%d\n", sign(-10));
    //printf("%d\n", sign(0));
    //printf("%d\n", sign(10));
    //water_state(-5);
    //water_state(5);
    //water_state(100);
    //print_even(6);
    fizzbuzz(5);
// => '1 2 Fizz 4 Buzz'
    fizzbuzz(8);
// => '1 2 Fizz 4 Buzz Fizz 7 8'
}
