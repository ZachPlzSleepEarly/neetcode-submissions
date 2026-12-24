class Solution {
private:
    int _r = 0;

    void DFS(const TreeNode* node, int pv)
    {
        if (node == nullptr) {
            return;
        }
        if (node->val >= pv) {
            pv = node->val;
            _r++;
        }
        DFS(node->left, pv);
        DFS(node->right, pv);
    }

public:

    int goodNodes(TreeNode* root)
    {
        _r = 0;
        const int pv = root->val;
        DFS(root, pv);
        return _r;
    }
};