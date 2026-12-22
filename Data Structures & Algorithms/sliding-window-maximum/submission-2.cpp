#include <fstream>
#include <iostream>
#include <set>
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
    vector<int> maxSlidingWindow(vector<int>& nums, int k)
    {
        vector<int> ret;
        multiset<int> s;
        int l = 1;
        int r = k;
        for (int i = 0; i < k; ++i) {
            s.insert(nums[i]);
        }
        ret.PB(*s.rbegin());

        while (r < nums.size()) {
            s.erase(s.find(nums[l - 1]));
            ++l;

            s.insert(nums[r]);
            ++r;

            ret.PB(*s.rbegin());
        }

        return ret;
    }
};
