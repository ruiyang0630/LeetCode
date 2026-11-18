#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    char* result;
    bool common_flag = 1;
    int common_cnt = 0;

    for (int i=0; strs[0][i]!='\0'; i++) {
        for (int j=1; j<strsSize; j++) {
            if ((strs[j][i] == '\0') || (strs[j][i] != strs[0][i])) {
                common_flag = 0;
                break;
            }
        }
        
        if (common_flag) common_cnt += 1;
        else break;
    }

    result = malloc(sizeof(char) * (common_cnt + 1));
    for (int i=0; i<common_cnt; i++) {
        result[i] = strs[0][i];
    }
    result[common_cnt] = '\0';
    
    return result;
}

int main() {
    char* strs[] = {"dog","racecar","car"};
    int strsSize = sizeof(strs) / sizeof(strs[0]);

    char* result = longestCommonPrefix(strs, strsSize);
    printf("%s\n", result);
    
    free(result);

    return 0;
}