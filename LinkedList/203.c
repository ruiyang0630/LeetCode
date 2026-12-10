#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode dummy = {0, head}; 
    struct ListNode* tail = &dummy;

    while (tail != NULL && tail->next != NULL)
    {   
        if (tail->next->val == val) tail->next = tail->next->next;
        else tail = tail->next;
    }

    return dummy.next;
}

int main() {
    struct ListNode nodes[] = {
        {1, &nodes[1]},
        {2, &nodes[2]},
        {6, &nodes[3]},
        {3, &nodes[4]},
        {4, &nodes[5]},
        {5, &nodes[6]},
        {6, NULL}
    };
    int val = 6;
    struct ListNode* result;

    result = removeElements(&nodes[0], val);

    while (result != NULL) {

        printf("%d ", result->val);
        result = result->next;
    }

    return 0;
}
