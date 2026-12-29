class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;

        for (int i = 0; i < asteroids.size(); i++) {
            int a = asteroids[i];

            if (a > 0) {
                st.push(a);
                continue;
            }

            while (!st.empty() && st.top() > 0 && st.top() < -a) {
                st.pop();
            }

            if (!st.empty() && st.top() == -a) {
                st.pop();
            } else if (st.empty() || st.top() < 0) {
                st.push(a);
            }
        }

        vector<int> ans;
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};