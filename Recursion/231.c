#include <stdio.h>


bool isPowerOfTwo(int n) {
    if (n == 1) return true;
    else if (n < 1) return false;

    while (n >= 2) {
        if (n % 2 != 0) return false;
        else if (n == 2) return true;
        n /= 2;
    }

    return false;
}

int main() {
    bool result;
    int n = 16;

    result = isPowerOfTwo(n);

    printf(result ? "true": "false");

    return 0;
}
