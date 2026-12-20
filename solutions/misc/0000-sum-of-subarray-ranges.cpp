// Sum of Subarray Ranges
// Difficulty: Medium   Solved: 2026-12-20
// https://leetcode.com/problems/sum-of-subarray-ranges/

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        return contribution(nums, n, true) - contribution(nums, n, false);
    }

private:
    long long contribution(vector<int>& a, int n, bool isMax) {
        vector<int> left(n), right(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && (isMax ? a[st.top()] <= a[i] : a[st.top()] >= a[i])) st.pop();
            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        st = stack<int>();
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && (isMax ? a[st.top()] < a[i] : a[st.top()] > a[i])) st.pop();
            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        long long res = 0;
        for (int i = 0; i < n; i++) {
            res += (long long)a[i] * (i - left[i]) * (right[i] - i);
        }
        return res;
    }
};
