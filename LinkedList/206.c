#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* temp;
    struct ListNode* prev = NULL;

    while (head != NULL) {
        temp = head->next;
        head->next = prev;
        prev = head;
        head = temp;
    }

    return prev;
}

int main() {
    struct ListNode nodes[] = {
        {0, &nodes[1]},
        {1, &nodes[2]},
        {2, &nodes[3]},
        {3, &nodes[4]},
        {4, &nodes[5]},
        {5, NULL}
    };
    struct ListNode* result;

    result = reverseList(&nodes[0]);

    while (result != NULL) {
        printf("%d ", result->val);

        result = result->next;
    }

    return 0;
}
