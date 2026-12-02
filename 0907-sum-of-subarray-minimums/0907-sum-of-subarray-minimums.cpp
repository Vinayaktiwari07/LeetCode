
class Solution {
public:
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long MOD = 1e9 + 7;

        stack<int> st;
        long long ans = 0;

        for (int i = 0; i <= n; i++) {
            int curr = (i == n) ? 0 : arr[i];

            while (!st.empty() && arr[st.top()] > curr) {
                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long leftCount = mid - left;
                long long rightCount = right - mid;

                long long contribution =
                    (arr[mid] * leftCount % MOD) * rightCount % MOD;

                ans = (ans + contribution) % MOD;
            }

            st.push(i);
        }

        return ans;
    }
};
