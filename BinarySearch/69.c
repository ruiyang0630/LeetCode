#include <stdio.h>


int mySqrt(int x) {
    long long r = x;

    if (x < 2) return x;

    while (r * r > x) r = (r + x / r) / 2;

    return (int)r;
}

int main() {
    int x = 2147483647;
    int result;

    result = mySqrt(x);
    
    printf("%d\n", result);

    return 0;
}
