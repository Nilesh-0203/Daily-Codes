class Solution {
  public:
    int subarrayRanges(vector<int>& arr) {
            int n = arr.size();
            stack<int> st;
            long long maxi = 0, mini = 0;

            // Sum of subarray maximums
            for (int i = 0; i <= n; i++) {
                while (!st.empty() && 
                       (i == n || arr[st.top()] <= arr[i])) {

                    int j = st.top();
                    st.pop();

                    int left = st.empty() ? -1 : st.top();
                    int right = i;

                    maxi += 1LL * arr[j] * (j - left) * (right - j);
                }
                if (i < n)
                    st.push(i);
            }

            // Sum of subarray minimums
            for (int i = 0; i <= n; i++) {
                while (!st.empty() && 
                       (i == n || arr[st.top()] >= arr[i])) {

                    int j = st.top();
                    st.pop();

                    int left = st.empty() ? -1 : st.top();
                    int right = i;

                    mini += 1LL * arr[j] * (j - left) * (right - j);
                }
                if (i < n)
                    st.push(i);
            }

            return maxi - mini;
        }
};