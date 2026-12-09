class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size();
        int m = 1;

        sort(candyType.begin(), candyType.end());

        for (int i = 0; i < n - 1; i++) {
            if (candyType[i] != candyType[i + 1])
                m++;
        }

        if (m <= n / 2)
            return m;
        else
            return n / 2;
    }
};