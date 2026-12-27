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
    int findKthLargest(vector<int>& nums, int k)
    {
        priority_queue<int, vector<int>, greater<int>> minH;
        for (const int& n : nums) {
            minH.push(n);
        }
        while (minH.size() > k) {
            minH.pop();
        }
        return minH.top();
    }
};
