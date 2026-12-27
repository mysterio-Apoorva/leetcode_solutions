class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> count(26, 0);
        int left = 0, maxFreq = 0, best = 0;

        for (int right = 0; right < s.size(); right++) {
            maxFreq = max(maxFreq, ++count[s[right] - 'A']);

            while (right - left + 1 - maxFreq > k) {
                count[s[left] - 'A']--;
                left++;
            }

            best = max(best, right - left + 1);
        }
        return best;
    }
};