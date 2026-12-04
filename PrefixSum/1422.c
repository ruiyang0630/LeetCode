#include <stdio.h>


int maxScore(char* s) {
    int right_sum = 0;
    int left_sum = 0;
    int result = -1;

    for (int i=0; s[i]!='\0'; i++) if (s[i] == '1') right_sum++;

    for (int i=0; s[i+1]!='\0'; i++) {
        if (s[i] == '0') left_sum++;
        else right_sum--;

        if ((left_sum + right_sum) > result) result = left_sum + right_sum;
    }

    return result;
}

int main() {
    char* s = "011101";
    int result;

    result = maxScore(s);
    printf("%d\n", result);

    return 0;
}
