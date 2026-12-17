#include <stdio.h>


bool isPowerOfThree(int n) {
    if (n == 1) return true;
    if (n <= 0) return false;

    return (n % 3 == 0) && isPowerOfThree(n / 3);
}

int main() {
    int n = 27;
    bool result;

    result = isPowerOfThree(n);

    printf(result ? "true" : "false");

    return 0;
}