// Kth Distinct String in an Array
// Difficulty: Easy   Solved: 2026-12-30
// https://leetcode.com/problems/kth-distinct-string-in-an-array/

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;
        for (auto& s : arr) freq[s]++;
        for (auto& s : arr) {
            if (freq[s] == 1 && --k == 0) return s;
        }
        return "";
    }
};
