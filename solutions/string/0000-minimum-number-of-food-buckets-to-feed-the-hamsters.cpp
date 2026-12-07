// Minimum Number of Food Buckets to Feed the Hamsters
// Difficulty: Medium   Solved: 2026-12-07
// https://leetcode.com/problems/minimum-number-of-food-buckets-to-feed-the-hamsters/

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size(), res = 0;
        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H') continue;
            if (i + 1 < n && hamsters[i + 1] == '.') {
                res++;
                i += 2;
            } else if (i > 0 && hamsters[i - 1] == '.') {
                res++;
            } else {
                return -1;
            }
        }
        return res;
    }
};
