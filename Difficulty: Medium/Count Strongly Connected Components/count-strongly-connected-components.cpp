class Solution {
  public:
    int countSCC(vector<vector<int>>& adj) {
            // code here
            int n = (int)adj.size();
            vector<vector<int>>radj(n);


            for(int i =0;i<n;i++)
            {
                for(int v:adj[i])
                {
                    radj[v].push_back(i);
                }
            }

            vector<int>topoSort;
            vector<int>vis(n,0);

            auto f = [&](int u,auto&& f)->void{

                vis[u] = 1;
                for(int v:adj[u])
                {
                    if(!vis[v])
                    {
                        vis[v] = 1;
                        f(v,f);
                    }
                }
                topoSort.push_back(u);
            };

            for(int i =0;i<n;i++)
            {
                if(!vis[i])
                {
                    f(i,f);
                }
            }
            reverse(topoSort.begin(),topoSort.end());


            vis.assign(n,0);

            auto f2 = [&](int u,auto&& f2)->void{

                vis[u] = 1;

                for(int v:radj[u])
                {
                    if(!vis[v])
                    {
                        vis[v] = 1;
                        f2(v,f2);
                    }
                }
            };

            int ans = 0;
            for(auto i : topoSort)
            {
                if(!vis[i])
                {
                    f2(i,f2);
                    ans++;
                }
            }
            return ans;
        }
};