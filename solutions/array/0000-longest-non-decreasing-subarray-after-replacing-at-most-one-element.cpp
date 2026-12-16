// Longest Non-Decreasing Subarray After Replacing at Most One Element
// Difficulty: Medium   Solved: 2026-12-16
// https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;
        vector<int> L(n, 1), R(n, 1);
        for (int i = 1; i < n; i++) {
            if (nums[i - 1] <= nums[i]) L[i] = L[i - 1] + 1;
        }
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) R[i] = R[i + 1] + 1;
        }
        int res = 1;
        for (int i = 0; i < n; i++) {
            if (i > 0) res = max(res, L[i - 1] + 1);
            if (i + 1 < n) res = max(res, R[i + 1] + 1);
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                res = max(res, L[i - 1] + 1 + R[i + 1]);
            }
        }
        return res;
    }
};
