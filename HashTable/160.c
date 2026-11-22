#include <stdio.h>


typedef struct ListNode {
    int val;
    struct ListNode* next;
} ListNode;

struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB) {
    struct ListNode* trace_B;
    
    while (headA != NULL) {
        trace_B = headB;
        while (trace_B != NULL) {
            if(headA == trace_B) return headA;

            trace_B = trace_B->next;
        }

        headA = headA->next;    
    }

    return NULL;
}

int main() {
    ListNode A_nodes[] = {
        {4, &A_nodes[1]},
        {1, &A_nodes[2]},
        {8, &A_nodes[3]},
        {4, &A_nodes[4]},
        {5, NULL}
    };
    ListNode B_nodes[] = {
        {5, &B_nodes[1]},
        {6, &B_nodes[2]},
        {1, &A_nodes[2]}
    };

    ListNode* result = getIntersectionNode(&A_nodes[0], &B_nodes[0]);

    if (result && (result == &A_nodes[2])) printf("Intersected at '%d'\n", result->val);
    else printf("No intersection\n");
    
    return 0;
}
