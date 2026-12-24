#include <fstream>
#include <iostream>
#include <vector>
#include <queue>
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
    vector<int> rightSideView(TreeNode* root)
    {
        if (root == nullptr) {
            return {};
        }
        vector<vector<int>> aux;
        vector<int> r;
        queue<TreeNode*> q;
        q.push(root);
        
        while (!q.empty()) {
            const int k = q.size();
            vector<int> tv;
            for (int i = 0; i < k; ++i) {
                const TreeNode* node = q.front();
                q.pop();
                tv.PB(node->val);
                if (node->left != nullptr) {
                    q.push(node->left);
                }
                if (node->right != nullptr) {
                    q.push(node->right);
                }
            }
            aux.PB(tv);
        }

        for (const auto& v : aux) {
            r.PB(v.back());
        }

        return r;
    }
};
