class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target)
    {
        int m1 = INT_MIN;
        int m2 = INT_MIN;
        int m3 = INT_MIN;

        for (const auto& v : triplets) {
            if (v[0] > target[0] || v[1] > target[1] || v[2] > target[2]) {
                continue;
            }
            if (v[0] == target[0] || v[1] == target[1] || v[2] == target[2]) {
                m1 = max(m1, v[0]);
                m2 = max(m2, v[1]);
                m3 = max(m3, v[2]);
            }
            if (m1 == target[0] && m2 == target[1] && m3 == target[2]) {
                return true;
            }
        }

        return false;
    }
};