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

class KthLargest {
private:
    priority_queue<int, vector<int>, greater<int>> _q;
    int _k;

public:
    KthLargest(int k, vector<int>& nums) {
        _k = k;
        for (const int& n : nums) {
            _q.push(n);
        }
        while (_q.size() > _k) {
            _q.pop();
        }
    }

    int add(int val) {
        _q.push(val);
        while (_q.size() > _k) {
            _q.pop();
        }
        return _q.top();
    }
};