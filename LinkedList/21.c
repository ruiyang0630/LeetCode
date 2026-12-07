#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode dummy = {0, NULL};
    struct ListNode* head = &dummy;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            head->next = list1;
            list1 = list1->next;
        }
        else {
            head->next = list2;
            list2 = list2->next;
        }
        head = head->next;
    }

    head->next = (list1 != NULL) ? list1 : list2;
    
    return dummy.next;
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
