#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode* curr = head;

    while (curr != NULL && curr->next != NULL) {
        if (curr->val == curr->next->val) curr->next = curr->next->next;
        else curr = curr->next;
    }

    return head;
}

int main() {
    ListNode nodes[] = {
        {1, &nodes[1]},
        {1, &nodes[2]},
        {2, &nodes[3]},
        {3, &nodes[4]},
        {3, NULL},
    };
    struct ListNode* result;

    result = deleteDuplicates(&nodes[0]);

    while (result != NULL) {
        printf("%d ", result->val);
        result = result->next;
    }

    return 0;
}
