// Maximum Product of Three Elements After One Replacement
// Difficulty: Medium   Solved: 2026-12-12
// https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long m1 = 0, m2 = 0;
        for (int x : nums) {
            long long v = abs(x);
            if (v > m1) {
                m2 = m1;
                m1 = v;
            } else if (v > m2) {
                m2 = v;
            }
        }
        return m1 * m2 * 100000LL;
    }
};
