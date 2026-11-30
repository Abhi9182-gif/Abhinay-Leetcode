/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
private:
    int runningSum = 0;

    void reverseInOrder(TreeNode* node) {
        if (!node) return;

        // 1. Visit right subtree first (greater values)
        reverseInOrder(node->right);

        // 2. Update running sum and current node's value
        runningSum += node->val;
        node->val = runningSum;

        // 3. Visit left subtree (smaller values)
        reverseInOrder(node->left);
    }

public:
    TreeNode* bstToGst(TreeNode* root) {
        reverseInOrder(root);
        return root;
    }
};