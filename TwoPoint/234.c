#include <stdio.h>
#include <stdlib.h>


typedef struct ListNode{
    int val;
    struct ListNode *next;
} ListNode;

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* next = NULL;

    while (head != NULL) {
        next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }

    return prev;
}

bool isPalindrome(struct ListNode* head) {
    struct ListNode* slow = head;
    struct ListNode* fast = head;
    struct ListNode* half_reversed;

    if (head->next == NULL) return true;

    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    half_reversed = reverseList(slow->next);


    while (1) {
        if (head == NULL || half_reversed == NULL) break;

        if (head->val != half_reversed->val) return false;
        else {
            head = head->next;
            half_reversed = half_reversed->next;
        }
    }

    return true;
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
