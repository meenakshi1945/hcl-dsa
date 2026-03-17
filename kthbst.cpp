#include <iostream>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
void inorder(TreeNode* root, int& k, int& result) {
    if (!root || k <= 0) return;
    inorder(root->left, k, result);
    if (--k == 0) { result = root->val; return; }
    inorder(root->right, k, result);
}
int kthSmallest(TreeNode* root, int k) {
    int result = -1;
    inorder(root, k, result);
    return result;
}