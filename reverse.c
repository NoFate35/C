# include <stdio.h>

void reverse(int *arr, int length){
	//printf("array: %d, len: %d\n", arr, leinght);
		for (int i = length -1; i >= 0; i--) {
		printf(" %d ", arr[i]);
		}
		printf("\n");
		return arr;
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