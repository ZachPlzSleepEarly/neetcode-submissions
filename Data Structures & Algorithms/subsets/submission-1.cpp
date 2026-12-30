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
private:
    void Backtrack(const vector<int> &nums, const int i, vector<vector<int>> &ret, deque<int> &q)
    {
        if (i == nums.size()) {
            vector<int> trv(q.begin(), q.end());  // temp return vector
            ret.PB(trv);
            return;
        }

        // contain current ele.
        q.PB(nums[i]);
        Backtrack(nums, i + 1, ret, q);

        // doesn't contain current ele.
        q.pop_back();
        Backtrack(nums, i + 1, ret, q);
    }

public:
    vector<vector<int>> subsets(vector<int>& nums)
    {
        deque<int> q;
        vector<vector<int>> ret;
        Backtrack(nums, 0, ret, q);
        return ret;
    }
};