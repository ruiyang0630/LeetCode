#include <stdio.h>


int strStr(char* haystack, char* needle) {
    int j=0;
    
    for (int i=0; haystack[i]!='\0'; i++) {
        while (haystack[i+j] == needle[j]) {
            j++;

            if (needle[j] == '\0') return i;
        }

        j=0;
    }

    return -1;
}

int main() {
    char* haystack = "s";
    char* needle = "s";

    int result = strStr(haystack, needle);

    printf("%d\n", result);

    return 0;
}
