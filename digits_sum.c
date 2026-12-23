#include <stdio.h>

int digits_sum(int n) {
  // BEGIN (write your solution here)
  int sum = 0;
  int y;
  while (n > 0) {
    y = n % 10;
    //printf("numb %d ", n);
    n = n / 10;
    //printf("y %d, n / 10 %d\n", y, n);
    sum = sum + y;
  }
  //printf("summ %d\n", sum);
  return sum;
  // END
}

int main(void){
    digits_sum(7); // => 7
    digits_sum(4821); // => 15
    digits_sum(0);// => 0
}