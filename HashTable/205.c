#include <stdio.h>
#include <stdbool.h>


typedef struct{
    char val;
    bool used;
    bool map;
} HashMap;

bool isIsomorphic(char* s, char* t) {
    HashMap map[128] = {0, false};

    for(int i=0; s[i]!='\0'; i++) {
        if (!map[s[i]].used) {
            if (map[t[i]].map) return false;

            map[s[i]].val = t[i];
            map[s[i]].used = true;
            map[t[i]].map = true;
        }
        else if (map[s[i]].val != t[i]) return false;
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
