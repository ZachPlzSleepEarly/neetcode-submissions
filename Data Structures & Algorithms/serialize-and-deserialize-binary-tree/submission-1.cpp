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

class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root)
    {
        queue<TreeNode*> q;
        string r;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();
            if (node == nullptr) {
                r += "n,";
                continue;
            }
            r += to_string(node->val) + ",";
            q.push(node->left);
            q.push(node->right);
        }
        int i = r.size() - 1;
        while (i >= 0 && (r[i] == ',' || r[i] == 'n')) {
            i--;
        }
        return r.substr(0, i + 1);
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data)
    {
        if (data.empty()) {
            return nullptr;
        }
        vector<string> v;
        stringstream ss(data);
        string s;
        while (getline(ss, s, ',')) {
            v.PB(s);
        }

        TreeNode* root = new TreeNode(stoi(v.front()));
        queue<TreeNode*> q;
        q.push(root);
        int i = 1;
        while (i < v.size()) {
            TreeNode* node = q.front();
            q.pop();
            if (v[i] != "n") {
                node->left = new TreeNode(stoi(v[i]));
                q.push(node->left);
            }
            i++;
            if (i < v.size() && v[i] != "n") {
                node->right = new TreeNode(stoi(v[i]));
                q.push(node->right);
            }
            i++;
        }
        return root;
    }
};