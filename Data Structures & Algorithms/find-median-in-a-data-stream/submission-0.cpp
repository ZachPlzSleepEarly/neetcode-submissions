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

class MedianFinder {
private:
    priority_queue<double> _sp;  // max heap by default
    priority_queue<double, vector<double>, greater<double>> _bp;  // min heap

public:
    MedianFinder()
    {
        _sp = {};
        _bp = {};
    }

    void addNum(int num)
    {
        if (_sp.empty()) {
            _sp.push(num);
            return;
        }
        if (num >= _sp.top()) {
            _bp.push(num);
        } else {
            _sp.push(num);
        }
        if (abs(static_cast<int>(_sp.size() - _bp.size())) <= 1) {
            return;
        }
        if (_sp.size() > _bp.size()) {
            _bp.push(_sp.top());
            _sp.pop();
        } else {
            _sp.push(_bp.top());
            _bp.pop();
        }
    }

    double findMedian()
    {
        if (_sp.size() > _bp.size()) {
            return _sp.top();
        }
        if (_sp.size() < _bp.size()) {
            return _bp.top();
        }
        return (_sp.top() + _bp.top()) / 2;
    }
};
