class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q)
    {
        if (p == nullptr && q == nullptr) {
            return true;
        }
        if (p == nullptr && q != nullptr || p != nullptr && q == nullptr || p->val != q->val) {
            return false;
        }
        // imply that structure and val are the same

        if (isSameTree(p->left, q->left) == true && isSameTree(p->right, q->right)) {
            return true;
        }

        return false;
    }
};