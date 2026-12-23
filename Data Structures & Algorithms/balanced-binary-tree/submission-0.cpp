class Solution {
public:
    bool _isBalanced = true;

    int Depth(const TreeNode* node)
    {
        if (node == nullptr || _isBalanced == false) {
            return 0;
        }
        int leftDepth = Depth(node->left);
        int rightDepth = Depth(node->right);
        if (abs(leftDepth - rightDepth) > 1) {
            _isBalanced = false;
        }
        return 1 + max(leftDepth, rightDepth);
    }

    bool isBalanced(TreeNode* root)
    {
        Depth(root);
        return _isBalanced;
    }
};