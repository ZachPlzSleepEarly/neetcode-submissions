#include <fstream>
#include <iostream>
#include <numeric>
#include <vector>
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
    int _ck1 = INT_MIN;
    int _ck2 = INT_MIN;
    vector<int> _aux;

public:
    int GetRefeIdx()
    {
        if (_ck1 != INT_MIN) {
            return _ck1;
        }
        if (_ck2 != INT_MIN) {
            return _ck2;
        }
        return INT_MIN;
    }

    int BS(const vector<int> & nums, const int target, bool isSecNums)
    {
        int l = 0;
        int r = nums.size() - 1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (nums[m] == target) {
                if (isSecNums) {
                    r = m - 1;
                } else {
                    l = m + 1;
                }
            } else if (nums[m] < target) {
                l = m + 1;
            } else {
                r = m - 1;
            }
        }

        return r;
    }

    void Partition(const int l, const int r, const vector<int> &nums, const vector<int> &bsNums, bool isBSOnSecNums)
    {
        if (l > r || GetRefeIdx() == INT_MIN) {
            return;
        }

        int m = l + (r - l) / 2;
        int bsIdx = BS(bsNums, nums[m], isBSOnSecNums);
        int realIdx;
        if (bsIdx == -1) {
            realIdx = m;
        } else {
            realIdx = m + bsIdx + 1;
        }
        if (realIdx == _ck1 || realIdx == _ck2) {
            _aux.PB(nums[m]);
            if (realIdx == _ck1) {
                _ck1 = INT_MIN;
                Partition(l, m - 1, nums, bsNums, isBSOnSecNums);
                Partition(m + 1, r, nums, bsNums, isBSOnSecNums);
                return;
            }
            if (realIdx == _ck2) {
                _ck2 = INT_MIN;
                Partition(l, m - 1, nums, bsNums, isBSOnSecNums);
                return;
            }
        }
        if (realIdx < GetRefeIdx()) {
            Partition(m + 1, r, nums, bsNums, isBSOnSecNums);
        } else {
            Partition(l, m - 1, nums, bsNums, isBSOnSecNums);
        }
    }

    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2)
    {
        _aux.clear();
        _ck1 = INT_MIN;
        _ck2 = INT_MIN;
        int m = nums1.size();
        int n = nums2.size();
        if ((m + n) % 2 == 0) {
            _ck1 = (m + n) / 2 - 1;
        }
        _ck2 = (m + n) / 2;

        Partition(0, nums1.size() - 1, nums1, nums2, true);
        Partition(0, nums2.size() - 1, nums2, nums1, false);

        return static_cast<double>(accumulate(_aux.begin(), _aux.end(), 0)) / _aux.size();
    }
};
