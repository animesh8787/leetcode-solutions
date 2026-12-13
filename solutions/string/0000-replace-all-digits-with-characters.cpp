// Replace All Digits with Characters
// Difficulty: Easy   Solved: 2026-12-13
// https://leetcode.com/problems/replace-all-digits-with-characters/

class Solution {
public:
    string replaceDigits(string s) {
        for (int i = 1; i < (int)s.size(); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};
