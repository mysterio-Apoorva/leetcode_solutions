class Solution {
public:
    int secondHighest(string s) {
        vector<int> digit(10, 0);
        for (char c : s) {
            if (isdigit(c))
                digit[c - '0'] = 1;
        }

        int cnt = 0;
        for (int i = 9; i >= 0; i--) {
            if (digit[i] && ++cnt == 2)
                return i;
        }

        return -1;
    }
};