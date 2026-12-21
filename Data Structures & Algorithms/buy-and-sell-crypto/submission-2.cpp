#include <fstream>
#include <iostream>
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
    int maxProfit(vector<int>& prices) {
        int ret = 0;
        int l = 0;
        for (int r = 0; r < prices.size(); ++r) {
            int profit = prices[r] - prices[l];
            if (profit >= 0) {
                ret = max(ret, profit);
            } else {
                l = r;
            }
        }

        return ret;
    }
};