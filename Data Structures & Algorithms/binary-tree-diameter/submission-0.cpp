class Solution {
private:
    int _r = 0;

public:
    int maxDepth(const TreeNode* node)
    {
        if (node == nullptr) {
            return 0;
        }
        const int leftMax = maxDepth(node->left);
        const int rightMax = maxDepth(node->right);
        _r = max(_r, leftMax + rightMax);

        return 1 + max(leftMax, rightMax);
    }

    int diameterOfBinaryTree(TreeNode* root)
    {
        _r = INT_MIN;
        maxDepth(root);
        return _r;
    }
};