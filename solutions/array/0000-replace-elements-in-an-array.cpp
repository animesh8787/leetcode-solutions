// Replace Elements in an Array
// Difficulty: Medium   Solved: 2026-12-10
// https://leetcode.com/problems/replace-elements-in-an-array/

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> pos(1000001, -1);
        for (int i = 0; i < (int)nums.size(); i++) pos[nums[i]] = i;
        for (auto& op : operations) {
            int i = pos[op[0]];
            nums[i] = op[1];
            pos[op[1]] = i;
        }
        return nums;
    }
};
