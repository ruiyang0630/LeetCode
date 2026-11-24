#include <stdio.h>
#include <stdbool.h>


int digitSquareSum(int n) {
    int digit;
    int sum = 0;

    while (1) {
        digit = n % 10;
        sum += digit * digit;

        if (n >= 10)  n /= 10;
        else break;
    }

    return sum;
}

bool isHappy(int n) {
    int slow = n;
    int fast = n;

    while (1) {
        slow = digitSquareSum(slow);
        fast = digitSquareSum(digitSquareSum(fast));

        if (fast == 1) return true;
        if (slow == fast) return false;
        printf("debig: %d %d\n", slow, fast);
    }
}

int main() {
    // int n = 19;
    int n = 2;

    bool result = isHappy(n);

    printf(result ? "true" : "false");

    return 0;
}
