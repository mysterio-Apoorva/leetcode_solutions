class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int normal = 1, prevNormal = 0;
        int best = 1, ans = 1;

        for (int i = 1; i < n; i++) {
            int curNormal = 1, curBest = 2;

            if (nums[i] >= nums[i - 1]) {
                curNormal = normal + 1;
                curBest = best + 1;
            }

            if (i >= 2 && nums[i] >= nums[i - 2])
                curBest = max(curBest, prevNormal + 2);

            ans = max({ans, curBest, normal + 1});

            prevNormal = normal;
            normal = curNormal;
            best = curBest;
        }

        return ans;
    }
};