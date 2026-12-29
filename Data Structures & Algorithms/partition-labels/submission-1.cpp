#include <fstream>
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <string>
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
    vector<int> partitionLabels(string s)
    {
        unordered_map<char, int> m;
        for (int i = 0; i < s.size(); ++i) {
            m[s[i]] = i;
        }
        vector<int> ret;
        int l = 0;
        int k = l;
        int r = m[s.front()];
        while (r < s.size()) {
            if (r == s.size() - 1) {
                ret.PB(r - l + 1);
                break;
            }
            if (k == r) {
                ret.PB(r - l + 1);
                l = r + 1;
                k = l;
                r = m[s[r + 1]];
                continue;
            }
            r = max(r, m[s[k]]);
            k++;
        }

        return ret;
    }
};