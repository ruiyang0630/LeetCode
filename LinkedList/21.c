#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode* prev = NULL;
    struct ListNode* temp;
    struct ListNode* head;

    if (list1 == NULL) head = list2;
    else head = list1;

    while (list1 != NULL && list2 != NULL) {
        if (list2->val < list1->val) {
            if (prev != NULL) prev->next = list2;
            else head = list2;

            prev = list2;
            temp = list2->next;
            list2->next = list1;
            list2 = temp;
        }
        else {
            prev = list1;
            list1 = list1->next;
        }
    }

    if (prev != NULL && list2 != NULL) {
        prev->next = list2;
    }

    return head;
}

int main() {
    ListNode nodes_1[] = {
        {1, &nodes_1[1]},
        {2, &nodes_1[2]},
        {4, NULL}
    };
    ListNode nodes_2[] = {
        {1, &nodes_2[1]},
        {3, &nodes_2[2]},
        {4, NULL}
    };
    ListNode* result;

    result = mergeTwoLists(&nodes_1[0], &nodes_2[0]);

    while (result != NULL) {
        printf("%d ", result->val);
        result = result->next;
    }

    return 0;
}
