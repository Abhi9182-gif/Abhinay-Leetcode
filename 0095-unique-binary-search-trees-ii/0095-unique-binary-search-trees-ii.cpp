class Solution {
public:
    vector<TreeNode*> generateTrees(int n) {
        if (n == 0) return {};
        return buildTrees(1, n);
    }

private:
    vector<TreeNode*> buildTrees(int start, int end) {
        vector<TreeNode*> trees;
        
        // Base case: empty subtree
        if (start > end) {
            trees.push_back(nullptr);
            return trees;
        }

        // Pick each number as the root node
        for (int i = start; i <= end; ++i) {
            // Generate all left subtrees with values < i
            vector<TreeNode*> leftSubtrees = buildTrees(start, i - 1);
            
            // Generate all right subtrees with values > i
            vector<TreeNode*> rightSubtrees = buildTrees(i + 1, end);

            // Connect left and right subtrees to the root 'i'
            for (TreeNode* left : leftSubtrees) {
                for (TreeNode* right : rightSubtrees) {
                    TreeNode* root = new TreeNode(i);
                    root->left = left;
                    root->right = right;
                    trees.push_back(root);
                }
            }
        }

        return trees;
    }
};