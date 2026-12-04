class Solution {
  public:
    bool isCyclic(vector<vector<int>>& adj) {
            vector<int>v(adj.size(),0); int ct=0;
            for(auto &b: adj){
                for(auto &B: b){
                    v[B]++;
                }
            }
            queue<int>q;
            for(int i=0; i<v.size(); i++){
                if(v[i]==0){q.push(i);}
            }
            while(q.size()){
                int a=q.front(); q.pop();
                ct++;
                for(auto &b: adj[a]){
                    if(--v[b]==0){
                        q.push(b);
                    }
                }
            }
            return ct!=v.size();
        }
};