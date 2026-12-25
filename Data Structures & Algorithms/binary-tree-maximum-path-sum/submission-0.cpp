class Solution {
private:
    int _r = INT_MIN;
    
    int Search(TreeNode* node)
    {
        if (node == nullptr) {
            return 0;
        }
        int lM = max(0, Search(node->left));
        int rM = max(0, Search(node->right));
        
        // what if the current node is the root (get split)
        _r = max(_r, node->val + lM + rM);
        return node->val + max(lM, rM);
    }

public:
    int maxPathSum(TreeNode* root)
    {
        _r = INT_MIN;
        Search(root);
        return _r;
    }
};