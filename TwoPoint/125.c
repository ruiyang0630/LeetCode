#include <stdio.h>
#include <string.h>
#include <ctype.h>


bool isPalindrome(char* s) {
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j) {
        while (i < j && !isalnum(s[i])) i++;

        while (i < j && !isalnum(s[j])) j--;

        if (tolower(s[i]) == tolower(s[j])) {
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
