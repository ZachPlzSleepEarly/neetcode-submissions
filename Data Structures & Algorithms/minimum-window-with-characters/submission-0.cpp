#include <climits>
#include <fstream>
#include <iostream>
#include <unordered_map>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end
typedef long long ll;
using namespace std;
static const int fastio = []
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
public:
    string minWindow(string s, string t)
    {
        if (s.size() < t.size()) {
            return "";
        }
        string ret;
        int st = 0;
        int l = 0;
        int r = 0;
        int has = 0;
        int len = INT_MAX;
        int N = t.size();
        unordered_map<char, int> m;
        unordered_map<char, int> M;
        for (const auto& c : t) {
            M[c]++;
        }

        while (r < s.size()) {
            char tr = s[r];
            if (!M.contains(tr)) {
                r++;
                continue;
            }

            m[tr]++;
            if (m[tr] <= M[tr]) {
                has++;
            }
            while (has == N) {
                if (const int tLen = r - l + 1; tLen < len) {
                    len = tLen;
                    st = l;
                }
                char tl = s[l];
                if (!M.contains(tl)) {
                    l++;
                    continue;
                }
                m[tl]--;
                if (m[tl] < M[tl]) {
                    has--;
                }
                l++;
            }

            r++;
        }
        return len == INT_MAX ? "" : s.substr(st, len);
    }
};
