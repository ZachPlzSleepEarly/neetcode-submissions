class Solution {
public:
    bool DFS(const TreeNode* node, const int lb, const int ub)
    {
        if (node->left == nullptr && node->right == nullptr) {
            return true;
        }
        int v = node->val;
        bool checkL = true;
        bool checkR = true;
        if (node->left != nullptr) {
           int lv = node->left->val;
           if (lv < v && lv > lb) {
                checkL = DFS(node->left, lb, min(ub, v));
           } else {
               checkL = false;
           }
        }
        if (node->right != nullptr) {
            int rv = node->right->val;
            if (rv > v && rv < ub) {
                checkR = DFS(node->right, max(lb, v), ub);
            } else {
                checkR = false;
            }
        }
        return checkL && checkR;
    }

    bool isValidBST(TreeNode* root)
    {
        return DFS(root, INT_MIN, INT_MAX);
    }
};