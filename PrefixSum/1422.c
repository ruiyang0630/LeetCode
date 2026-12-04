#include <stdio.h>
#include <limits.h>


int maxScore(char* s) {
    int zeros = 0;
    int ones = 0;
    int diff = INT_MIN;

    for (int i=0; s[i+1]!='\0'; i++) {
        if (s[i] == '0') zeros++;
        else ones++;

        if (zeros-ones > diff) diff = zeros-ones;
    }

    if (s[zeros + ones] == '1') ones++;

    return diff + ones;
}

int main() {
    char* s = "011101";
    int result;

    result = maxScore(s);
    printf("%d\n", result);

    return 0;
}
