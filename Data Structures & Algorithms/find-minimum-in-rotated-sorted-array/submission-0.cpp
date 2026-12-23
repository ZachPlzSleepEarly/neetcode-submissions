class Solution {
public:
    int findMin(vector<int>& nums)
    {
        int ret = 0;
        int l = 0;
        int r = nums.size() - 1;
        while (l <= r) {
            if (l == r) {
                ret = l;
                break;
            }
            int m = l + (r - l) / 2;
            if (nums[l] < nums[r]) {
                ret = l;
                break;
            }
            // implies: nums[l] > nums[r]
            if (nums[l] <= nums[m]) {
                l = m + 1;
            } else {
                // implies: nums[m] < nums[r]
                r = m;
            }
        }

        return nums[ret];
    }
};
