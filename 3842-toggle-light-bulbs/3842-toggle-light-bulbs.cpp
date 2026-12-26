class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        vector<int> bulbon(101, 0);

        for (int i = 0; i < bulbs.size(); i++) {
            if (bulbon[bulbs[i]] == 0)
                bulbon[bulbs[i]] = 1;
            else
                bulbon[bulbs[i]] = 0;
        }

        for (int i = 1; i <= 100; i++) {
            if (bulbon[i] == 1)
                ans.push_back(i);
        }

        return ans;
    }
};