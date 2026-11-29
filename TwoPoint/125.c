#include <stdio.h>
#include <string.h>


bool isPalindrome(char* s) {
    int i = 0;
    int j = strlen(s) - 1;
    int a, b;

    while (1) {
        if ((s[i] == '\0') || (j < 0)) break;

        a = s[i];
        b = s[j];

        if (65 <= a && a <= 90) a += 32;
        else if ((a < 97 || a > 122) && !(57 >= a && a >= 48)) {
            i++;
            continue;
        }

        if (65 <= b && b <= 90) b += 32;
        else if ((b < 97 || b > 122) && !(57 >= b && b >= 48)) {
            j--;
            continue;
        }

        if (a == b) {
            i++;
            j--;
        }
        else return false;
    }
    
    return true;
}

int main() {
    char* s = "0P";
    bool result;

    result = isPalindrome(s);

    printf (result ? "true\n" : "false\n");
    printf ("debug: %d\n", '9');

    return 0;
}
