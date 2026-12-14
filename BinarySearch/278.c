#include <stdio.h>


bool isBadVersion(int version) {
    return version >= 4;
}

int firstBadVersion(int n) {
    int mid;
    int left = 1;
    int right = n;

    while (left < right) {
        mid = left + ((right - left) / 2);

        if (isBadVersion(mid)) right = mid;
        else left = mid + 1;
    }

    return left;
}

int main() {
    int n = 5;
    int result;

    result = firstBadVersion(n);
    
    printf("%d\n", result);

    return 0;
}
