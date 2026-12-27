#include <stdio.h>


int firstUniqChar(char* s) {
    int hashMap[26] = {0};

    for (int i=0; s[i]!='\0'; i++) hashMap[s[i]-'a']++;

    for (int i=0; s[i]!='\0'; i++) if (hashMap[s[i]-'a'] == 1) return i;

    return -1;
}

int main() {
    char s[] = "loveleetcode";
    int result;

    result = firstUniqChar(s);
    
    printf("%d\n", result);

    return 0;
}
