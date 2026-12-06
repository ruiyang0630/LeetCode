#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* middleNode(struct ListNode* head) {
    struct ListNode* fast = head;

    while (fast->next != NULL && fast->next->next != NULL) {
        head = head->next;
        fast = fast->next->next;
    }

    if (fast->next != NULL) head = head->next;

    return head;
}

int main() {
    struct ListNode nodes[] = {
        {1, &nodes[1]},
        {2, &nodes[2]},
        {3, &nodes[3]},
        {4, &nodes[4]},
        {5, &nodes[5]},
        {6, NULL}
    };
    struct ListNode* result;

    result = middleNode(&nodes[0]);

    while (result != NULL) {
        printf("%d ", result->val);
        result = result->next;
    }

    return 0;
}
