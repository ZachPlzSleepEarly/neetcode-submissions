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
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target)
    {
        priority_queue<int> maxQ1;
        priority_queue<int> maxQ2;
        priority_queue<int> maxQ3;
        maxQ1.push(INT_MIN);
        maxQ2.push(INT_MIN);
        maxQ3.push(INT_MIN);

        for (const auto& v : triplets) {
            vector<int> aux;
            for (int i = 0; i < 3; ++i) {
                if (v[i] > target[i]) {
                    break;
                }
                aux.PB(v[i]);
            }
            if (aux.size() != 3) {
                continue;
            }
            maxQ1.push(aux[0]);
            maxQ2.push(aux[1]);
            maxQ3.push(aux[2]);
            if (maxQ1.top() == target[0] && maxQ2.top() == target[1] && maxQ3.top() == target[2]) {
                return true;
            }
        }

        return false;
    }
};