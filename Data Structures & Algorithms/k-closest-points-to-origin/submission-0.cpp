#include <fstream>
#include <iostream>
#include <queue>
#include <vector>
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

struct Less_Equal {
    bool operator() (const vector<int> &a, const vector<int> &b) const
    {
        return pow(a.front(), 2) + pow(a.back(), 2) < pow(b.front(), 2) + pow(b.back(), 2);
    }
};

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k)
    {
        priority_queue<vector<int>, vector<vector<int>>, Less_Equal> minH;
        for (const auto& p : points) {
            minH.push(p);
        }
        while (minH.size() > k) {
            minH.pop();
        }
        vector<vector<int>> r;
        while (!minH.empty()) {
            r.PB(minH.top());
            minH.pop();
        }
        return r;
    }
};