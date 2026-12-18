// Longest Arithmetic Sequence After Changing At Most One Element
// Difficulty: Medium   Solved: 2026-12-18
// https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> L(n, 1), R(n, 1);
        L[1] = 2;
        for (int j = 2; j < n; j++) {
            if (nums[j] - nums[j - 1] == nums[j - 1] - nums[j - 2]) L[j] = L[j - 1] + 1;
            else L[j] = 2;
        }
        R[n - 2] = 2;
        for (int j = n - 3; j >= 0; j--) {
            if (nums[j + 1] - nums[j] == nums[j + 2] - nums[j + 1]) R[j] = R[j + 1] + 1;
            else R[j] = 2;
        }
        int res = 2;
        for (int i = 0; i < n; i++) {
            if (i > 0) res = max(res, L[i - 1] + 1);
            if (i + 1 < n) res = max(res, R[i + 1] + 1);
            if (i > 0 && i + 1 < n) {
                int diff = nums[i + 1] - nums[i - 1];
                if (diff % 2 != 0) continue;
                int d = diff / 2;
                int left = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? L[i - 1] : 1;
                int right = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? R[i + 1] : 1;
                res = max(res, left + 1 + right);
            }
        }
        return res;
    }
};
