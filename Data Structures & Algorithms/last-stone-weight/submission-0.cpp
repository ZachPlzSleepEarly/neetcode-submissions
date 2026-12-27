#include <fstream>
#include <iostream>
#include <queue>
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
    int lastStoneWeight(vector<int>& stones)
    {
        priority_queue<int, vector<int>, less_equal<int>> mh;
        for (const int& n : stones) {
            mh.push(n);
        }
        while (!mh.empty()) {
            if (mh.size() == 1) {
                return mh.top();
            }
            int y = mh.top();
            mh.pop();
            int x = mh.top();
            mh.pop();
            int sub = y - x;
            if (sub > 0) {
                mh.push(sub);
            }
        }
        return 0;
    }
};