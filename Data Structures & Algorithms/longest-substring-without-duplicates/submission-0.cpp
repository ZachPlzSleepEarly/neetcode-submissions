#include <fstream>
#include <iostream>
#include <unordered_set>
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
    int lengthOfLongestSubstring(string s)
    {
        int ret = 0;
        unordered_set<int> _s;
        int l = 0;
        int r = 0;
        
        while (r < s.size() && l <= r) {
            if (!_s.contains(s[r])) {
                ret = max(ret, r - l + 1);
                _s.insert(s[r]);
                ++r;
            } else {
                _s.erase(s[l]);
                l++;
            }
        }
        
        
        return ret;
    }
};