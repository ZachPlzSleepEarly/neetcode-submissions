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
    bool checkValidString(string s)
    {
        stack<int> uno;
        stack<int> lbsk;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '(') {
                lbsk.push(i);
                continue;
            }
            if (s[i] == '*') {
                uno.push(i);
                continue;
            }
            // implies that the current char is a ')'
            if (!lbsk.empty()) {
                lbsk.pop();
                continue;
            }
            // implies that the current char is a ')'
            // and the sk (left bracket stack is empty)
            if (uno.empty()) {
                return false;
            }
            uno.pop();
        }
        while (!lbsk.empty() && !uno.empty()) {
            if (lbsk.top() > uno.top()) {
                return false;
            }
            lbsk.pop();
            uno.pop();
        } 
        return lbsk.empty();
    }
};
