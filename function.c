# include <stdio.h>

/*int power(int base, int n);*/

int power(int base, int n) {

    int i;
    int p = 1;

    for (i = 1; i <= n; i++)
        p = p * base;
    
    return p;

}

/*int square (int i);*/

int square (int i) {

    return i * i;
}

/*int max2 (int a, int b);*/

int max2 (int a, int b) {
    if (a > b) return a;
    else return b;
}

/*int factorial (int n);*/

int factorial (int n) {
    int p = 1;

    for (int i = 1; i <= n; i++) {
        p = p * i;
    }
    return p;
}

/*void print_line();*/

void print_line() {
    printf("----------\n");
}

int main(void) {
    printf("%d\n", power(3, 12));
    print_line();
    printf("%d\n", square(5));
    print_line();
    printf("%d\n", max2(5, 7));
    print_line();
    printf("%d\n", factorial(5));
    print_line();
    printf("%d\n", factorial(10));
    return 0;
}


