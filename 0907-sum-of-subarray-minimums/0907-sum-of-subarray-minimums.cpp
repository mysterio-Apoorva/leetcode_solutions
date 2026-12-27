class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        const int MOD = 1e9 + 7;
        int n = arr.size();
        long long ans = 0;
        stack<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() && (i == n || arr[st.top()] >= arr[i])) {
                int mid = st.top();
                st.pop();

                int prev = st.empty() ? -1 : st.top();
                long long left = mid - prev;
                long long right = i - mid;

                ans = (ans + arr[mid] * left * right) % MOD;
            }
            st.push(i);
        }
        return ans;
    }
};