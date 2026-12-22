// Minimum Deletions for At Most K Distinct Characters
// Difficulty: Easy   Solved: 2026-12-22
// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/

class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {};
        for (char c : s) freq[c - 'a']++;
        sort(freq, freq + 26, greater<int>());
        int kept = 0;
        for (int i = 0; i < k && i < 26; i++) kept += freq[i];
        return s.size() - kept;
    }
};
