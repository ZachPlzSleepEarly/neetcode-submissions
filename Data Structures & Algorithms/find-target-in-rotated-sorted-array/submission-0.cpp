class Solution {
public:
    int search(vector<int>& nums, int target)
    {
        int ret = -1;
        int l = 0;
        int r = nums.size() - 1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (nums[m] == target) {
                ret = m;
                break;
            }
            if (nums[l] == target) {
                ret = l;
                break;
            }
            if (nums[r] == target) {
                ret = r;
                break;
            }
            
            if (nums[l] < nums[r]) {
                if (nums[m] < target) {
                    l = m + 1;
                } else {
                    r = m - 1;
                }
                continue;
            }
            // nums[l] > nums[r]
            if (nums[l] <= nums[m]) {
                if (nums[l] < target && target < nums[m]) {
                    l++;
                    r = m - 1;
                } else {
                    l = m + 1;
                }
            } else {
                // nums[m] < nums[r]
                if (nums[m] < target && target < nums[r]) {
                    l = m + 1;
                    r--;
                } else {
                    r = m - 1;
                }
            }
            
        }

        return ret;
    }
};