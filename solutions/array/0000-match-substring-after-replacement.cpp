// Match Substring After Replacement
// Difficulty: Hard   Solved: 2026-12-09
// https://leetcode.com/problems/match-substring-after-replacement/

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128] = {};
        for (auto& m : mappings) ok[(int)m[0]][(int)m[1]] = true;

        int n = s.size(), m = sub.size();
        for (int i = 0; i + m <= n; i++) {
            int j = 0;
            while (j < m && (s[i + j] == sub[j] || ok[(int)sub[j]][(int)s[i + j]])) j++;
            if (j == m) return true;
        }
        return false;
    }
};
