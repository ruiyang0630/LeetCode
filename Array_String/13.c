#include <stdio.h>


int romanToInt(char* s) {
    int map[91] = {0};
    int result = 0;

    map['I'] = 1;
    map['V'] = 5;
    map['X'] = 10;
    map['L'] = 50;
    map['C'] = 100;
    map['D'] = 500;
    map['M'] = 1000;

    for (int i=0; s[i] != '\0'; i++) {
        if (map[s[i]] < map[s[i+1]]) result -= map[s[i]];
        else result += map[s[i]];
    }

    return result;
}

int main() {
    char s[] = "MCMXCIV";

    int result = romanToInt(s);
    printf("%d\n", result);
    return 0;
}
