// Bulb Switcher II
// Difficulty: Medium   Solved: 2026-12-25
// https://leetcode.com/problems/bulb-switcher-ii/

class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses == 0) return 1;
        if (n == 1) return 2;
        if (n == 2) return presses == 1 ? 3 : 4;
        if (presses == 1) return 4;
        return presses == 2 ? 7 : 8;
    }
};
