#include <stdio.h>
#include <string.h>

int romanToInt(char* s);


int main() {
    char s[] = "MCMXCIV";

    int result = romanToInt(s);
    printf("%d\n", result);
    return 0;
}

int romanToInt(char* s) {
    char symbol[] = "IVXLCDM";
    int value[] = {1, 5, 10, 50, 100, 500, 1000};
    int symbol_len = strlen(symbol);
    int s_len = strlen(s);
    int result = 0;

    for (int i=0; i<s_len; i++) {
        if (i < s_len-1 && s[i] == 'I' && (s[i+1] == 'V' || s[i+1] == 'X')) {
            if (s[i+1] == 'V') result += 4;
            else result += 9;
            i++;
        }
        else if (i < s_len-1 && s[i] == 'X' && (s[i+1] == 'L' || s[i+1] == 'C')) {
            if (s[i+1] == 'L') result += 40;
            else result += 90;
            i++;
        }
        else if (i < s_len-1 && s[i] == 'C' && (s[i+1] == 'D' || s[i+1] == 'M')) {
            if (s[i+1] == 'D') result += 400;
            else result += 900;
            i++;
        }
        else {
            for (int j=0; j<symbol_len; j++) {
            if (s[i] == symbol[j]) {
                result += value[j];
                break;
            }
        }
        }
    }
    return result;
}