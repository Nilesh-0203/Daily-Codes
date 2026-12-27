class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
            int diff = r - l;
            if(2 * (diff) + 1 < n) {
                return {-1};
            }

            int cut = (n - diff <= 2) ? 1 : n - diff - 1;
            vector<int> ans(n);
            ans[cut] = r;

            for(int i = cut - 1; i >= 0; i--) {
                ans[i] = ans[i + 1] - 1;
            }

            for(int i = cut + 1; i < n; i++) {
                ans[i] = ans[i - 1] - 1;
            }

            return ans;
        }
};