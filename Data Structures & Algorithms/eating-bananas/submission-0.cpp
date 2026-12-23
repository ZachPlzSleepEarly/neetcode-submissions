class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h)
    {
        int ret = INT_MAX;
        int l = 1;
        int r = ranges::max(piles);

        while (l <= r) {
            int m = l + (r - l) / 2;
            int th = 0;
            for (const int& p : piles) {
                th += static_cast<int>(ceil(static_cast<double>(p) / m));
                if (th > h) {
                    break;
                }
            }
            if (th > h) {
                l = m + 1;
            } else {
                ret = min(ret, m);
                r = m - 1;
            }
        }

        return ret;
    }
};