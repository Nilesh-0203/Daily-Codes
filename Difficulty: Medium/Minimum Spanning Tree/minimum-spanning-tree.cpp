class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
            // code here

            int V = adj.size();

            vector<bool> visited(V, false);

            int sum = 0;

            priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

            pq.push({0, 0});

            while (!pq.empty()) {

                auto [wt, u] = pq.top();
                pq.pop();

                if (visited[u]) continue;

                sum += wt;

                visited[u] = true;

                for (auto& edge : adj[u]) {

                    int v = edge[0];
                    int w = edge[1];

                    pq.push({w, v});
                }
            }

            return sum;
        }
};