#include <stdio.h>

int sum (int *arr, int lenght) {

  int i;
  int sum;

  sum = 0;
  for (i = 0; i < 4; i++)
    sum = sum + arr[i];

  printf("%d\n", sum);
  return 0;
	}

void print_arr(int *arr, int lenght) {
	int i;
	for (i = 0; i <= lenght; i++) {
		printf("%d ", arr[i]);
		}
	
	}
	
int main(void) {
	int arr[4] = {32, 12, 42, 99};
	 sum(arr, 4);
	 int arr1[10] = {11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
	 print_arr(arr1, 10);
  return 0;
}