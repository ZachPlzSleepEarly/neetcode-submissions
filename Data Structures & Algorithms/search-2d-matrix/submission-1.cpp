class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target)
    {
        int n = matrix.front().size();
        int l = 0;
        int r = matrix.size() * n - 1;
        
        while (l <= r) {
            int m = l + (r - l) / 2;
            int i = m / n;
            int j = m % n;
            if (matrix[i][j] == target) {
                return true;
            }
            if (matrix[i][j] > target) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        
        return false;
    }
};