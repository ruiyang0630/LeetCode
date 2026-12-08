#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode* deleteDuplicates(struct ListNode* head) {
    struct ListNode* result;
    struct ListNode* temp_pt;
    bool isDuplicate = false;

    result = temp_pt = head;

    while (head != NULL) {
        if (temp_pt->val != head->val && isDuplicate) {
            temp_pt->next = head;
            temp_pt = head;
            isDuplicate = false;
        }
        else if (head->next == NULL) temp_pt->next = NULL;
        else isDuplicate = true;
        
        head = head->next;
    }

    return result;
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
