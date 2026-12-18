// Minimum Cost to Divide Array Into Subarrays
// Difficulty: Hard   Solved: 2026-12-18
// https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/

class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> P(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                long long v = dp[j] + P[i] * (C[i] - C[j]) + (long long)k * (C[n] - C[j]);
                dp[i] = min(dp[i], v);
            }
        }
        return dp[n];
    }
};
