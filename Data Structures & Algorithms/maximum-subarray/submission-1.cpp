class Solution {
public:
    int maxSubArray(vector<int>& nums)
    {
        int pv = nums.front();
        int r = nums.front();

        for (int i = 1; i < nums.size(); ++i) {
            int t = max(nums[i], nums[i] + pv);
            pv = t;
            r = max(r, t);
        }

        return r;
    }
};