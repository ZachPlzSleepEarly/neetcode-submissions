#include <fstream>
#include <iostream>
#include <unordered_map>
#include <vector>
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

class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> _m;

public:
    TimeMap()
    {
        _m.clear();
    }

    void set(string key, string value, int timestamp)
    {
        if (!_m.contains(key)) {
            _m[key] = {MP(timestamp, value)};
        } else {
            _m[key].PB(MP(timestamp, value));
        }
    }

    string get(string key, int timestamp)
    {
        string ret = "";

        if (!_m.contains(key)) {
            return ret;
        }
        const vector<pair<int, string>> &v = _m[key];
        int l = 0;
        int r = v.size() - 1;
        if (timestamp < v[l].F) {
            return ret;
        }

        while (l <= r) {
            int m = l + (r - l) / 2;
            if (v[m].F == timestamp || l == r) {
                ret = v[m].S;
                break;
            }

            if (v[m].F > timestamp) {
                r = m - 1;
            } else {
                // v[m].F < timestamp
                l = m;
                if (v[r].F > timestamp) {
                    r--;
                } else {
                    // v[r].F < timestamp
                    ret = v[r].S;
                    break;
                }
            }
        }

        return ret;
    }
};