#include <stdio.h>
#include <stdlib.h>
#include <string.h>


bool isValid(char* s) {
    char* stack = malloc(sizeof(char) * strlen(s));
    int stack_top = -1;

    for (int i=0; s[i]!='\0'; i++) {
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

    if(stack_top == -1) return true;
    else return false;
}

int main() {
    char* s = "[";

    bool result = isValid(s);
    printf("%s\n", result ? "true" : "false");

    return 0;
}
