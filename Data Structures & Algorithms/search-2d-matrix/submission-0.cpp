#include <fstream>
#include <iostream>
#define F first
#define S second
#define MP make_pair
#define PB push_back
#define B begin
#define E end
typedef long long ll;
using namespace std;
static const int fastio = []
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

class Solution {
    static bool Search(int l1, int r1, int l2, int r2, const vector<vector<int>>& matrix, int target)
    {
        if (l1 > r1 || l2 > r2) {
            return false;
        }
        int m1 = l1 + (r1 - l1) / 2;
        if (matrix[m1].front() == target) {
            return true;
        }

        if (l1 == r1) {
            int m2 = l2 + (r2 - l2) / 2;
            if (matrix[m1][m2] == target) {
                return true;
            }
            if (matrix[m1][m2] > target) {
                return Search(l1, r1, l2, m2 - 1, matrix, target);
            }
            return Search(l1, r1, m2 + 1, r2, matrix, target);
        }

        if (matrix[m1].front() > target) {
            return Search(l1, m1 - 1, l2, r2, matrix, target);
        }
        if (matrix[r1].front() == target) {
            return true;
        }
        if (matrix[r1].front() < target) {
            return Search(r1, r1, l2, r2, matrix, target);
        }
        return Search(m1, r1 - 1, l2, r2, matrix, target);
    }

public:
    bool searchMatrix(vector<vector<int>>& matrix, int target)
    {
        return Search(0, matrix.size() - 1, 0, matrix.front().size() - 1, matrix, target);
    }
};