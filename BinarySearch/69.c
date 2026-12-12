#include <stdio.h>


int mySqrt(int x) {
    long long result = x / 2;

    while (result * result > x) result /= 2;
    
    while (result * result <= x) result += 1;

    return result - 1;
}

int main() {
    int x = 2147483647;
    int result;

    result = mySqrt(x);
    
    printf("%d\n", result);

    return 0;
}
