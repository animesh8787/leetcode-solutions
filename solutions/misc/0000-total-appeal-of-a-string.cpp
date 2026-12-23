// Total Appeal of A String
// Difficulty: Hard   Solved: 2026-12-23
// https://leetcode.com/problems/total-appeal-of-a-string/

class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);
        long long res = 0;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            res += (long long)(i - last[c]) * (n - i);
            last[c] = i;
        }
        return res;
    }
};
