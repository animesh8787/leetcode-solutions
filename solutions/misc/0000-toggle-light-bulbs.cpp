// Toggle Light Bulbs
// Difficulty: Easy   Solved: 2026-12-26
// https://leetcode.com/problems/toggle-light-bulbs/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bitset<101> on;
        for (int b : bulbs) on.flip(b);
        vector<int> res;
        for (int i = 1; i <= 100; i++) {
            if (on[i]) res.push_back(i);
        }
        return res;
    }
};
