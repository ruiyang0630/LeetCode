#include <stdio.h>


int fib(int n){
    int a = 0;
    int b = 1;
    int next;

    if (n == 0) return 0;

    for (int i=1; i<n; i++) {
        next = a + b;
        a = b;
        b = next;
    }

    return b;
}

int main() {
    int n = 4;
    int result;

    result = fib(n);

    printf("%d\n", result);

    return 0;
}
