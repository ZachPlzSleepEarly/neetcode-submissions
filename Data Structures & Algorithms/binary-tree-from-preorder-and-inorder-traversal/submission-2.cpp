class Solution {
private:
    vector<int> _preorder;
    vector<int> _inorder;

    TreeNode* Build(const int l, const int r, const int n)
    {
        TreeNode* ret;
        if (l == r) {
            ret = new TreeNode(_preorder[n]);
            return ret;
        }
        int lrtidx = INT_MIN;
        int rrtidx = INT_MIN;
        int m = find(_inorder.begin() + l, _inorder.begin() + r, _preorder[n]) - _inorder.begin();
        if (m == l) {
            rrtidx = n + 1;
        } else if (m == r) {
            lrtidx = n + 1;
        } else {
            // implies l != m && m != r
            lrtidx = n + 1;
            rrtidx = n + (m - l) + 1;
        }
        TreeNode* lrt = nullptr;
        TreeNode* rrt = nullptr;
        if (lrtidx != INT_MIN) {
            lrt = Build(l, m - 1, lrtidx);
        }
        if (rrtidx != INT_MIN) {
            rrt = Build(m + 1, r, rrtidx);
        }
        ret = new TreeNode(_preorder[n]);
        ret->left = lrt;
        ret->right = rrt;
        return ret;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder)
    {
        _preorder = preorder;
        _inorder = inorder;
        return Build(0, inorder.size() - 1, 0);
    }
};