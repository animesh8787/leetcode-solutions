// Resulting String After Adjacent Removals
// Difficulty: Medium   Solved: 2026-12-05
// https://leetcode.com/problems/resulting-string-after-adjacent-removals/

class Solution {
public:
    string resultingString(string s) {
        string st;
        for (char ch : s) {
            if (!st.empty()) {
                int d = abs(ch - st.back());
                if (d == 1 || d == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }
        return st;
    }
};
