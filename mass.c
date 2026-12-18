#include <stdio.h>

int sum (float *arr, int lenght) {

  int i;
  float sum;

  sum = 0;
  for (i = 0; i < lenght; i++)
    sum = sum + arr[i];
	

  printf("sum %f\n", sum);
  printf("average %f ", sum/lenght);
  return 0;
	}

void print_arr(float *arr, int lenght) {
	int i;
	printf("forward ");
	for (i = 0; i < lenght; i++) {
		printf("%f ", arr[i]);
		}
	printf("reverse ");
	for (i = lenght -1; i >= 0; i--) {
		printf(" %f ", arr[i]);
		}

	float max = arr[0];
	int index = 0;
	for (i = 0; i < lenght; i++) {
		if (arr[i] > max)
		{
			max = arr[i];
			index = i;
		}
		}
	printf(" max %f index %d ", max, index);

	printf("copy\n");
	int arr_copy[lenght];
	for (i = 0; i < lenght; i++) {
		arr_copy[i] = arr[i];
		}
	printf("copy finished\n");
	printf("forward arr_copy ");
	for (i = 0; i < lenght; i++) {
		printf("%f ", arr_copy[i]);
		}
	}
	
int main(void) {
	//int arr[4] = {32, 12, 42, 99};
	 //sum(arr, 4);
	 float arr1[11] = {11, 12, 13, 31, 14, 15, 16, 17, 18, 19, 20};
	 print_arr(arr1, 11);
	 sum(arr1, 11);
  return 0;
}