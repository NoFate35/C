#include <stdio.h>

int is_leap_year(int year) {
  // BEGIN (write your solution here)
  if (year % 400 == 0){
  	return 1;
  	}
  else if (year % 100 == 0) {
  	return 0;
  	}
  else if (year % 4 == 0) {
  	return 1;
  	}
  else 
  	return 0;
  //printf("year %d\n", year);
  // END
}

void main() {
    printf("leep: %d\n", is_leap_year(2024));// => 1
    printf("leep: %d\n", is_leap_year(1900));// => 0
    printf("leep: %d\n", is_leap_year(2000));// => 1
}