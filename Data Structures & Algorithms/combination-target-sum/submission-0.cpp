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
    int _target = 0;
    int _auxS = 0;
    vector<int> _nums;
    vector<vector<int>> _ret;
    deque<int> _auxQ;

    void Backtrack(const int start)
    {
        if (_auxS == 0 && _nums[start] == _target) {
            _ret.PB({_nums[start]});
            return;
        }
        if (_auxS == _target) {
            vector<int> tv(_auxQ.begin(), _auxQ.end());
            _ret.PB(tv);
            return;
        }
        for (int i = start; i < _nums.size(); ++i) {
            if (_nums[i] > _target || _auxS + _nums[i] > _target) {
                return;
            }
            _auxQ.PB(_nums[i]);
            _auxS += _nums[i];
            Backtrack(i);
            _auxQ.pop_back();
            _auxS -= _nums[i];
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target)
    {
        _auxS = 0;
        _target = target;
        _nums = nums;
        ranges::sort(_nums);
        _ret = {};
        _auxQ = {};

        Backtrack(0);

        return _ret;

    }
};