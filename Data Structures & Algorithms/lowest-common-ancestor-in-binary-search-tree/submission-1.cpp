#include <fstream>
#include <iostream>
#include <unordered_set>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end
typedef long long LL;
using namespace std;
static const int fastio = []
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    unordered_set<TreeNode*> _s;

    TreeNode* Search(TreeNode* node)
    {
        if (node == nullptr) {
            return nullptr;
        }
        if (_s.contains(node) || _s.contains(node->left) && _s.contains(node->right)) {
            return node;
        }
        TreeNode* leftSearch = Search(node->left);
        TreeNode* rightSearch = Search(node->right);
        if (leftSearch != nullptr && rightSearch != nullptr) {
            return node;
        }
        if (leftSearch != nullptr) {
            return leftSearch;
        }
        return rightSearch;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        _s.clear();
        _s.insert(p);
        _s.insert(q);
        return Search(root);
    }
};