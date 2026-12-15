class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
            // code here
            int n=adj.size();
            vector<bool>vis(n, false);
            queue<pair<int, int>>q;
            q.push({0, 0});
            while(!q.empty()){
                auto curr=q.front();
                int cur=curr.first;
                q.pop();
                if(curr.first==x){
                    return curr.second;
                }

                for(int nei:adj[cur]){
                    if(!vis[nei]){
                        vis[nei]=true;
                        q.push({nei, curr.second+1});
                    }
                }
            }
            return -1;;
        }
};