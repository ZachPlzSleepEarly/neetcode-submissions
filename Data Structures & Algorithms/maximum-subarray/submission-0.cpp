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
    int maxSubArray(vector<int>& nums)
    {
        vector<int> aux;
        aux.PB(nums.front());
        int r = nums.front();

        for (int i = 1; i < nums.size(); ++i) {
            int t = max(nums[i], nums[i] + aux[i - 1]);
            aux.PB(t);
            r = max(r, t);
        }
        
        return r;
    }
};