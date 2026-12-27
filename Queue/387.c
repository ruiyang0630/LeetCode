#include <stdio.h>


int firstUniqChar(char* s) {
    int hashMap[26] = {0};
    int temp;
    int r = -1;

    for (int i=0; s[i]!='\0'; i++) {
        if (hashMap[s[i]-97] == 0) hashMap[s[i]-97] = i+1;
        else hashMap[s[i]-97] = -1;
    }

    for (int i=0; i<26; i++) {
        temp = hashMap[i];
        if (temp > 0 && (temp < r || r == -1)) r = temp;
    }

    return r == -1 ? r : r-1;
}

int main() {
    char s[] = "loveleetcode";
    int result;

    result = firstUniqChar(s);
    
    printf("%d\n", result);

    return 0;
}
