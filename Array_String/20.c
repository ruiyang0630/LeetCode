#include <stdio.h>
#include <stdlib.h>
#include <string.h>


bool isValid(char* s) {
    int s_len = strlen(s);
    if (s_len % 2 != 0) return false;

    char* stack = malloc(sizeof(char) * (s_len / 2));
    int stack_top = -1;

    for (int i=0; i<s_len; i++) {
        if (s[i] == '(' || s[i] == '[' || s[i] == '{') {
            stack[++stack_top] = s[i];
        }
        else if ((stack_top != -1) && s[i] == ')' && (stack[stack_top] == '(')) stack_top--;
        else if ((stack_top != -1) && s[i] == ']' && (stack[stack_top] == '[')) stack_top--;
        else if ((stack_top != -1) && s[i] == '}' && (stack[stack_top] == '{')) stack_top--;
        else {
            free(stack);
            return false; 
        }
    }

    free(stack);
    if(stack_top == -1) return true;
    else return false;
}

int main() {
    char* s = "[";

    bool result = isValid(s);
    printf("%s\n", result ? "true" : "false");

    return 0;
}
