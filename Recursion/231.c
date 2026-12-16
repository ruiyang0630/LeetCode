#include <stdio.h>


bool isPowerOfTwo(int n) {
    return n > 0 && (n & (n - 1)) == 0;
}

int main() {
    bool result;
    int n = 16;

    result = isPowerOfTwo(n);

    printf(result ? "true": "false");

    return 0;
}
