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
    vector<vector<int>> _ret;
    vector<int> _cand;
    deque<int> _auxQ;
    int _target = 0;
    int _auxS = 0;

    void Backtrack(const int start)
    {
        if (_auxS == _target) {
            vector<int> tv(_auxQ.begin(), _auxQ.end());
            _ret.PB(tv);
            return;
        }
        for (int i = start; i < _cand.size(); ++i) {
            if (_auxS + _cand[i] > _target) {
                return;
            }
            if (start < i && _cand[i - 1] == _cand[i]) {
                continue;
            }
            _auxQ.PB(_cand[i]);
            _auxS += _cand[i];
            Backtrack(i + 1);
            _auxQ.pop_back();
            _auxS -= _cand[i];
        }
    }


public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target)
    {
        _ret.clear();
        _cand = candidates;
        ranges::sort(_cand);
        _target = target;
        _auxQ = {};
        _auxS = 0;
        Backtrack(0);
        return _ret;
    }
};