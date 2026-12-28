class Solution {
public:
    int jump(vector<int>& nums)
    {
        if (nums.size() == 1) {
            return 0;
        }
        int ret = 0;
        int l = 0;
        int r = min(static_cast<int>(nums.size() - 1), nums.front());
        int fri = r;  // furthest reachable idx
        while (l < nums.size()) {
            while (l <= r) {
                if (l + nums[l] > fri) {
                    fri = l + nums[l];
                }
                l++;
            }

            r = min(static_cast<int>(nums.size() - 1), fri);

            ret++;
            if (fri == nums.size() - 1) {
                ret++;
                break;
            }
        }
        return ret;
    }
};