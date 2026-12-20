class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long range = 0;
        for (int i = 0; i < nums.size(); i++) {
            int min = nums[i];
            int max = nums[i];
            for (int j = i; j < nums.size(); j++) {
                if (nums[j] >= max)
                    max = nums[j];
                else if (nums[j] <= min)
                    min = nums[j];

                range = range + (max - min);
            }
        }
        return range;
    }
};