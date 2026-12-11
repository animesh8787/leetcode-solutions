// Subsequence After One Replacement
// Difficulty: Medium   Solved: 2026-12-11
// https://leetcode.com/problems/subsequence-after-one-replacement/

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> pre(n + 1, m + 1), suf(n + 1, -1);

        pre[0] = 0;
        for (int i = 0, j = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) j++;
            if (j == m) break;
            pre[i + 1] = ++j;
        }

        suf[n] = m;
        for (int i = n - 1, k = m - 1; i >= 0; i--) {
            while (k >= 0 && t[k] != s[i]) k--;
            if (k < 0) break;
            suf[i] = k--;
        }

        if (pre[n] <= m) return true;
        for (int i = 0; i < n; i++) {
            if (pre[i] <= m && suf[i + 1] >= 0 && pre[i] < suf[i + 1]) return true;
        }
        return false;
    }
};
