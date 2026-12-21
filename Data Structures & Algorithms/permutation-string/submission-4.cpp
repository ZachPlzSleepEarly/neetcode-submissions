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
    bool checkInclusion(string s1, string s2)
    {
        if (s2.size() < s1.size()) {
            return false;
        }
        int n = s1.size();
        int len = 0;
        unordered_map<char, int> M;
        for (const char& c : s1) {
            M[c]++;
        }
        unordered_map<char, int> m;
        int l = 0;
        int r = 0;

        while (r < s2.size()) {
            if (!M.contains(s2[r])) {
                len = 0;
                m.clear();
                r++;
                l = r;
                continue;
            }
            m[s2[r]]++;
            len++;
            while (m[s2[r]] > M[s2[r]]) {
                m[s2[l]]--;
                len--;
                l++;
            }

            if (len == n) {
                return true;
            }

            r++;
        }


        return false;
    }
};