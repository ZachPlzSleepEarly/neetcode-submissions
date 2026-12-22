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
        int st = 0;              // start of the best window
        int l = 0;
        int r = 0;
        int has = 0;             // matched characters of t in window [l, r]
        int len = INT_MAX;       // length of the best window
        int N = t.size();
        unordered_map<char, int> m;   // char count in window
        unordered_map<char, int> M;   // char count in t
        for (const auto& c : t) {
            M[c]++;
        }

        while (r < s.size()) {
            char tr = s[r];
            if (!M.contains(tr)) {    // not in t, skip
                r++;
                continue;
            }

            m[tr]++;
            if (m[tr] <= M[tr]) {     // still needed, counts as a match
                has++;
            }
            while (has == N) {        // window covers t, try to shrink from the left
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
                if (m[tl] < M[tl]) {  // lost a needed char
                    has--;
                }
                l++;
            }

            r++;
        }
        return len == INT_MAX ? "" : s.substr(st, len);   // substr once at the end
    }
};