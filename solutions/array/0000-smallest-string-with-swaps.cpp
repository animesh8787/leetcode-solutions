// Smallest String With Swaps
// Difficulty: Medium   Solved: 2026-12-02
// https://leetcode.com/problems/smallest-string-with-swaps/

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            while (parent[x] != x) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        for (auto& p : pairs) {
            int x = find(p[0]), y = find(p[1]);
            if (x != y) parent[x] = y;
        }

        vector<array<int, 26>> cnt(n);
        for (auto& c : cnt) c.fill(0);
        for (int i = 0; i < n; i++) cnt[find(i)][s[i] - 'a']++;

        vector<int> ptr(n, 0);
        for (int i = 0; i < n; i++) {
            int r = find(i);
            while (cnt[r][ptr[r]] == 0) ptr[r]++;
            s[i] = 'a' + ptr[r];
            cnt[r][ptr[r]]--;
        }
        return s;
    }
};
