#include <fstream>
#include <iostream>
#include <vector>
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
    int characterReplacement(string s, int k)
    {
        int l = 0;
        int r = 0;
        int ret = 0;
        vector<int> v(26, 0);
        v[s.front() - 'A'] = 1;

        while (r < s.size()) {
            int len = r - l + 1;
            if (len - ranges::max(v) <= k) {
                ret = max(ret, len);
                r++;
                if (r >= s.size()) {
                    break;
                }
                v[s[r] - 'A']++;
            } else {
                v[s[l] - 'A']--;
                l++;
            }
        }


        return ret;
    }
};