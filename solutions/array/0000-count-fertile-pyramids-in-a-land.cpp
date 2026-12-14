// Count Fertile Pyramids in a Land
// Difficulty: Hard   Solved: 2026-12-14
// https://leetcode.com/problems/count-fertile-pyramids-in-a-land/

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int res = count(grid);
        reverse(grid.begin(), grid.end());
        res += count(grid);
        return res;
    }

private:
    int count(vector<vector<int>>& g) {
        int m = g.size(), n = g[0].size(), res = 0;
        vector<int> prev(n, 0), cur(n, 0);
        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (g[i][j] == 0) {
                    cur[j] = 0;
                } else if (i == m - 1 || j == 0 || j == n - 1) {
                    cur[j] = 1;
                } else {
                    cur[j] = 1 + min({prev[j - 1], prev[j], prev[j + 1]});
                    res += cur[j] - 1;
                }
            }
            swap(prev, cur);
        }
        return res;
    }
};
