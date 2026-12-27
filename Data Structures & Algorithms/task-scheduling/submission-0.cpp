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

struct Less {
    bool operator() (const int& a, const int& b) const
    {
        return a < b;
    }
};

class Solution {
public:
    int leastInterval(vector<char>& tasks, int n)
    {
        unordered_map<char, int> m;
        for (const char& c : tasks) {
            m[c]++;
        }
        priority_queue<int, vector<int>, Less> maxH;
        for (const auto& p : m) {
            maxH.push(p.S);
        }
        int t = 0;
        queue<pair<int, int>> wq;

        while (!maxH.empty() || !wq.empty()) {
            t++;
            if (!maxH.empty()) {
                int nt = maxH.top();
                maxH.pop();
                if (nt - 1 > 0) {
                    wq.push(MP(nt - 1, t + n));
                }
            }
            if (!wq.empty() && wq.front().S == t) {
                int nt = wq.front().F;
                wq.pop();
                maxH.push(nt);
            }
        }
        return t;
    }
};