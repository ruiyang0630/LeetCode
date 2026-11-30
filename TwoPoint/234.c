#include <stdio.h>
#include <stdlib.h>


typedef struct ListNode{
    int val;
    struct ListNode *next;
} ListNode;

bool isPalindrome(struct ListNode* head) {
    struct ListNode *node = head;
    int list_len = 1;
    int mid;
    int *stack;
    int stack_top = 0;

    if (head->next == NULL) return true;

    while (1) {
        if (node->next == NULL) break;

        node = node->next;
        list_len++;
    }

    mid = list_len / 2;
    stack = malloc(sizeof(int) * mid);

    while (stack_top < mid) {
        stack[stack_top++] = head->val;
        head = head->next;
    }
    
    if (list_len % 2 != 0) head = head->next;

    while (1) {
        if (head == NULL) {
            free(stack);
            return true;
        }

        if (stack[--stack_top] == head->val) {
            head = head->next;
        }
        else {
            free(stack);
            return false;
        }
    }
}

int main() {
    bool result;
    ListNode nodes[] = {
        {1, &nodes[1]},
        {2, &nodes[2]},
        {2, &nodes[3]},
        {1, NULL},
    };

    result = isPalindrome(&nodes[0]);
    printf(result ? "true\n" : "false\n");

    return 0;
}
