# include <stdio.h>

void print_arr(int *arr, int lenght) {

	for (int i = 0; i < lenght; i++) {
		printf("%d ", arr[i]);
		}
		printf("\n");
	}


void reverse(int *arr, int length){

	print_arr(arr, length);

	int arr_copy[length];

	for (int i = 0; i < length; i++) {
		arr_copy[i] = arr[i];
		}
	
	int copy_len = length;

	for (int j = 0; j < length; j++){

		while(copy_len > 0){

			arr[j] = arr_copy[copy_len - 1];
			copy_len  = copy_len - 1;
			break;
		}
		}
	print_arr(arr, length);
	}
	
	
	

void main (){
	int stops[4] = {12, 15, 21, 30};
	reverse(stops, 4);
	//printf("stops: %d\n", stops); // stops => {30, 21, 15, 12}

	int line[5] = {1, 2, 3, 4, 5};
	reverse(line, 5); 
	//printf("line: %d\n", line);// line => {5, 4, 3, 2, 1}

	int single[1] = {7};
	reverse(single, 1);
	//printf("single: %d\n", single);// single => {7}
	}