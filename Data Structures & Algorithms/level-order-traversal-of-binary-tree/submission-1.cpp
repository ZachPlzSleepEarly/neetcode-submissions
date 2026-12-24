#include <fstream>
#include <iostream>
#include <queue>
#include <vector>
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
    vector<vector<int>> levelOrder(TreeNode* root)
    {
        if (root == nullptr) {
            return {};
        }

        vector<vector<int>> r;
        queue<TreeNode*> q;
        q.push(root);
        int n = 0;

        while (!q.empty()) {
            int k = q.size();

            vector<int> tr;
            for (int i = 0; i < k; ++i) {
                TreeNode* node = q.front();
                q.pop();
                if (node == nullptr) {
                    continue;
                }
                tr.PB(node->val);
                q.push(node->left);
                q.push(node->right);
            }
            r.PB(tr);

            n++;
        }
        r.pop_back();

        return r;
    }
};
