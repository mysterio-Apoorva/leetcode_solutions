class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long minavg = LLONG_MAX;
        long long sum1 = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            sum1 += nums[i];

            long long avg1 = sum1 / (i + 1);
            long long avg2;

            if (i == n - 1) {
                avg2 = 0;
            } else {
                avg2 = (sum - sum1) / (n - i - 1);
            }

            long long diff = abs(avg1 - avg2);

            if (diff < minavg) {
                minavg = diff;
                ans = i;
            }
        }

        return ans;
    }
};