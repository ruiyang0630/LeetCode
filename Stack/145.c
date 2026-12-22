#include <stdio.h>
#include <stdlib.h>


typedef struct TreeNode{
    int val;
    struct TreeNode* left;
    struct TreeNode* right;
} TreeNode;

int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    int* r = malloc(sizeof(int) * 101);
    struct TreeNode* stack[101];
    struct TreeNode* node;
    struct TreeNode* visited;
    int r_ptr = 0;
    int top_ptr = 0;

    while(root != NULL || top_ptr > 0) {
        while(root != NULL) {
            stack[top_ptr++] = root;
            root = root->left;
        }
        
        node = stack[top_ptr - 1];

        if (node->right != NULL && node->right != visited) root = node->right;
        else {
            r[r_ptr++] = node->val;
            visited = node;
            top_ptr--;
        }
        
    }

    *returnSize = r_ptr;

    return r;
}

int main() {
    TreeNode nodes[] = {
        {1, &nodes[1], &nodes[2]},
        {2, &nodes[3], &nodes[4]},
        {3, NULL, &nodes[5]},
        {4, NULL, NULL},
        {5, &nodes[6], &nodes[7]},
        {8, &nodes[8], NULL},
        {6, NULL, NULL},
        {7, NULL, NULL},
        {9, NULL, NULL}
    };
    int* result;
    int returnSize;

    result = postorderTraversal(&nodes[0], &returnSize);

    for (int i=0; i<returnSize; i++) printf("%d ", result[i]);

    free(result);

    return 0;
}
