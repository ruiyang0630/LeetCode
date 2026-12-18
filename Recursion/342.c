#include <stdio.h>


bool isPowerOfFour(int n) {
    return (n > 0) && ((n & (n - 1)) == 0) && (n % 3 == 1);
}

int main() {
    int n = 64;
    bool result;

    result = isPowerOfFour(n);
    
    printf(result ? "true" : "false");

    return 0;
}
