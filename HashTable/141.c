#include <stdio.h>
#include <stdbool.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;


bool hasCycle(struct ListNode *head) {
    struct ListNode* slow = head;
    struct ListNode* fast = head;
    
    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) return true;
    }

    return false;
}

int main() {
    ListNode n0 = {3, NULL};
    ListNode n1 = {2, NULL};
    ListNode n2 = {0, NULL};
    ListNode n3 = {-4, NULL};

    n0.next = &n1;
    n1.next = &n2;
    n2.next = &n3;
    n3.next = &n1;

    ListNode* head = &n0;

    bool result = hasCycle(head);
    printf("%s\n", result ? "true" : "false");

    return 0;
}
