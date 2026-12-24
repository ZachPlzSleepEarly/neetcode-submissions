#include <fstream>
#include <iostream>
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
    bool DFS(const TreeNode* node, const LL lb, const LL ub)
    {
        if (node->left == nullptr && node->right == nullptr) {
            return true;
        }
        LL v = node->val;
        bool checkL = true;
        bool checkR = true;
        if (node->left != nullptr) {
            LL lv = node->left->val;
            if (lv < v && lv > lb) {
                checkL = DFS(node->left, lb, min(ub, v));
            } else {
                checkL = false;
            }
        }
        if (node->right != nullptr) {
            LL rv = node->right->val;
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
        return DFS(root, LLONG_MIN, LLONG_MAX);
    }
};