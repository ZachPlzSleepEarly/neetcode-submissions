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
    int Depth(TreeNode* node)
    {
        if (node == nullptr) {
            return 0;
        }
        return 1 + max(Depth(node->left), Depth(node->right));
    }

    int maxDepth(TreeNode* root)
    {
        return Depth(root);
    }
};
