class Solution {
public:
    static bool Check(const TreeNode* node, const TreeNode* subRoot)
    {
        if (node == nullptr && subRoot == nullptr) {
            return true;
        }
        if (node == nullptr && subRoot != nullptr || node != nullptr && subRoot == nullptr
            || node->val != subRoot->val) {
            return false;
        }

        if (Check(node->left, subRoot->left) == true
            && Check(node->right, subRoot->right) == true) {
            return true;
        }

        return false;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot)
    {
        queue<TreeNode*> bfs;
        bfs.push(root);

        while (!bfs.empty()) {
            TreeNode* node = bfs.front();
            bfs.pop();
            if ( Check(node, subRoot)) {
                return true;
            }
            if (node->left != nullptr) {
                bfs.push(node->left);
            }
            if (node->right != nullptr) {
                bfs.push(node->right);
            }
        }

        return false;
    }
};