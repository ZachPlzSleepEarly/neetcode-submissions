#include <fstream>
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <string>
#include <map>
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
    bool isNStraightHand(vector<int>& hand, int groupSize)
    {
        if (hand.size() % groupSize != 0) {
            return false;
        }
        if (groupSize == 1) {
            return true;
        }
        map<int, int> m;
        for (const int& h : hand) {
            m[h]++;
        }
        int remains = hand.size();

        while (!m.empty()) {
            int check = groupSize;
            auto itr = m.begin();
            while (remains >= check && check > 0) {
                // If the iterator doesn't point at the end element and check is not 1
                // we need to check the breakage
                if (itr != m.end() && check != 1 && itr->F + 1 < next(itr)->F) {
                    return false;
                }
                itr->S -= 1;
                remains--;
                if (itr->S == 0) {
                    m.erase(itr);
                }

                check--;
                ++itr;
            }
            if (remains < check) {
                return false;
            }
        }
        return true;
    }
};