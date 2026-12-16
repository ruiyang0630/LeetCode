#include <stdio.h>


bool isPowerOfTwo(int n) {
    if (n <= 0) return false;
    if (n == 1) return true;

    return (n % 2 == 0) && isPowerOfTwo(n / 2);
}

int main() {
    bool result;
    int n = 16;

    result = isPowerOfTwo(n);

    printf(result ? "true": "false");

    return 0;
}
