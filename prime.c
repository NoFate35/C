# include <stdio.h>

int is_prime(int num){
	if (num == 1 || num == 0){
		return 0;
		}
	for (int i = 2; i < num; i++) {
		if (num % i == 0){
			return 0;
			}
		}
	return 1;
	}


void main() {
	printf("is_prime: %d\n", is_prime(13)); // => 1
    printf("is_prime: %d\n", is_prime(15)); // => 0
    printf("is_prime: %d\n", is_prime(1)); // => 0
	}