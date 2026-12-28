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
    int jump(vector<int>& nums)
    {
        if (nums.size() == 1) {
            return 0;
        }
        int ret = 0;
        int l = 0;
        int r = min(static_cast<int>(nums.size() - 1), nums.front());
        int jumpidx = 0;
        pair<int, int> p = MP(0, r);  // start idx, the furthest reachable idx
        while (l < nums.size()) {
            while (l <= r) {
                if (l + nums[l] > p.S) {
                    p.F = l;
                    p.S = l + nums[l];
                }
                l++;
            }

            jumpidx = p.F;
            r = min(static_cast<int>(nums.size() - 1), p.S);

            ret++;
            if (p.S == nums.size() - 1) {
                ret++;
                break;
            }
        }
        return ret;
    }
};