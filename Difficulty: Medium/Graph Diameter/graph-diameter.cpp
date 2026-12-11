class Solution {
  pair<int, int> bfs(int node, vector<vector<int>> &adj) {
        int n = adj.size();
        int lastEndNode = 0;
        int distance = 0;
        vector<bool> visited(n, false);
        queue<pair<int, int>> q;
        q.push({node, 0});
        visited[node] = true;

        while (!q.empty()) {
          auto it = q.front();
          q.pop();
          int v = it.first, steps = it.second;
          lastEndNode = v;
          distance = steps;
          for (int &adjNode : adj[v]) {
            if (!visited[adjNode]) {
              visited[adjNode] = true;
              q.push({adjNode, steps + 1});
            }
          }
        }
        return {lastEndNode, distance};
      }

    public:
      int diameter(vector<vector<int>> &adj) {
        // Code here
        int lastEndNode = bfs(0, adj).first;
        return bfs(lastEndNode, adj).second;
      }
};