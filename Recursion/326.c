#include <stdio.h>


bool isPowerOfThree(int n) {
    return n > 0 && 1162261467 % n == 0;
}

int main() {
    int n = 27;
    bool result;

    result = isPowerOfThree(n);

    printf(result ? "true" : "false");

    return 0;
}
