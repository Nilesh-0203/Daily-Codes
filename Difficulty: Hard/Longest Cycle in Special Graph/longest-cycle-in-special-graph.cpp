class Solution {
  public:
    int longestCycle(vector<vector<int>> &adj) {
          // code here
          int n = adj.size();
          vector<pair<int, int>> vis(n, {-1, -1});
          int ans = -1;
          for (int i = 0; i < n; i++) {
            if (vis[i].first == -1) {
              vis[i].second = 1;
              vis[i].first = i;
              queue<int> q;
              q.push(i);
              while (!q.empty()) {
                int tp = q.front();
                q.pop();
                if (!adj[tp].empty()) {
                  int neigh = adj[tp][0];
                  if (vis[neigh].first == vis[tp].first) {
                    ans = max(ans, vis[tp].second - vis[neigh].second + 1);
                  } else if (vis[neigh].second == -1) {
                    vis[neigh].first = i;
                    vis[neigh].second = vis[tp].second + 1;
                    q.push(neigh);
                  }
                }
              }
            } else {
              continue;
            }
          }
          return ans;
        }
};