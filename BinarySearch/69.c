#include <stdio.h>


int mySqrt(int x) {
    int mid;
    int left = 1;
    int right = x / 2;
    long long sq;

    if (x < 2) return x;

    while (left <= right) {
        mid = left + ((right - left) / 2);
        sq = (long long)mid * mid;

        if (sq == x) return mid;
        else if (sq > x) right = mid - 1;
        else if (sq < x) left = mid + 1;
    }

    return right;
}

int main() {
    int x = 2147483647;
    int result;

    result = mySqrt(x);
    
    printf("%d\n", result);

    return 0;
}
