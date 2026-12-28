class Solution {
public:
    bool canJump(vector<int>& nums)
    {
        int fri = nums.front();
        for (int i = 1; i < nums.size(); ++i) {
            if (fri < i) {
                return false;
            }
            fri = max(fri, i + nums[i]);
            if (fri >= nums.size() - 1) {
                return true;
            }
        }
        return true;
    }
};