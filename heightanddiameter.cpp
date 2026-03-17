#include <iostream>
#include <algorithm>
using namespace std;
struct TreeNode {
    int val;
    TreeNode *left, *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};
int height(TreeNode* root) {
    if (!root) return 0;
    return 1 + max(height(root->left), height(root->right));
}
int diameter(TreeNode* root, int& maxDiameter) {
    if (!root) return 0;
    int left = diameter(root->left, maxDiameter);
    int right = diameter(root->right, maxDiameter);
    maxDiameter = max(maxDiameter, left + right);
    return 1 + max(left, right);
}
int treeDiameter(TreeNode* root) {
    int maxDiameter = 0;
    diameter(root, maxDiameter);
    return maxDiameter;
}