#include <stdio.h>
#include <string.h>


int strStr(char* haystack, char* needle) {
    int haystack_len = strlen(haystack);
    int needle_len = strlen(needle);

    if (needle_len > haystack_len) return -1;

    for (int i=0; i<=haystack_len-needle_len; i++) {
        if ((haystack[i] == needle[0]) && (strncmp(haystack + i, needle, needle_len) == 0)) return i;
    }

    return -1;
}

int main() {
    char* haystack = "leetcode";
    char* needle = "leeto";

    int result = strStr(haystack, needle);

    printf("%d\n", result);

    return 0;
}
