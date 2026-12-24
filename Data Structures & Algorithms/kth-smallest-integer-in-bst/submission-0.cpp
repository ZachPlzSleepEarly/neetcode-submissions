class Solution {
private:
    int _ck = 0;
    int _K = 0;
    int _r = INT_MIN;

    void DFS(const TreeNode* node)
    {
        if (_ck >= _K || node == nullptr) {
            return;
        }
        if (node->left == nullptr && node->right == nullptr) {
            _ck++;
            if (_ck == _K) {
                _r = node->val;
            }
            return;
        }

        DFS(node->left);

        _ck++;
        if (_ck == _K) {
            _r = node->val;
            return;
        }

        DFS(node->right);
    }

public:
    int kthSmallest(TreeNode* root, int k)
    {
        _ck = 0;
        _K = k;
        _r = INT_MIN;

        DFS(root);

        return _r;
    }
};