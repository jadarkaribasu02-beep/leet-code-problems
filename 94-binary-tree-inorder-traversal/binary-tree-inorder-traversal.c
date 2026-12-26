
void solve(struct TreeNode* root, int* arr, int* i) {
    if (root == NULL) return;

    solve(root->left, arr, i);
    arr[(*i)++] = root->val;
    solve(root->right, arr, i);
}

int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int* arr = malloc(100 * sizeof(int));
    int i = 0;

    solve(root, arr, &i);

    *returnSize = i;
    return arr;
}
