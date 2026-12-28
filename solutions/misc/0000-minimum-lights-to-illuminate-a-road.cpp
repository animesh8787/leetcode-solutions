// Minimum Lights to Illuminate a Road
// Difficulty: Medium   Solved: 2026-12-28
// https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                diff[max(0, i - lights[i])]++;
                diff[min(n, i + lights[i] + 1)]--;
            }
        }
        int res = 0, active = 0, reach = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0 && i >= reach) {
                res++;
                reach = i + 3;
            }
        }
        return res;
    }
};
