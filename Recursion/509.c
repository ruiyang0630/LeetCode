#include <stdio.h>


int fib(int n){
    int a = 0;
    int b = 1;
    int c, d;

    if (n <= 0) return 0;

    for (int bit=30; bit >= 0; bit--) {
        c = a * (2*b - a);
        d = a*a + b*b;
        
        if (n >> bit == 0) continue;

        if ((n >> bit) & 1) {
            a = d;
            b = c + d;
        }
        else {
            a = c;
            b = d;
        }
    }

    return a;
}

int main() {
    int n = 4;
    int result;

    result = fib(n);

    printf("%d\n", result);

    return 0;
}
