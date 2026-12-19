#include <fstream>
#include <iostream>
#include <vector>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end

typedef long long ll;

using namespace std;

// Leetcode
static const int fastIO = []
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    return 0;
}();

class Solution {
public:
    int findDuplicate(vector<int>& nums)
    {
        vector<bool> v(nums.size(), false);
        int r = 0;

        for (int i : nums) {
            if (v[i] != false) {
                r = i;
                break;
            } 
            v[i] = true;
        }
        
        return r;
    }
};
