#include <stdio.h>
#include <stdbool.h>


bool isIsomorphic(char* s, char* t) {
    char map_s[128] = {0};
    char map_t[128] = {0};

    for(int i=0; s[i]!='\0'; i++) {
        char c1 = s[i];
        char c2 = t[i];

        if (map_s[c1] == 0 && map_t[c2] == 0) {
            map_s[c1] = c2;
            map_t[c2] = c1;
        }
        else if (map_s[c1] != c2) return false;

    }

    return true;
}

int main() {
    char* s = "badc";
    char* t = "baba";
    bool result;

    result = isIsomorphic(s, t);
    printf(result ? "true\n" : "false\n");

    return 0;
}
