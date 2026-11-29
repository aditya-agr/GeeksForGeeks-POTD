class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        // code here
        queue<int> q;
        q.push(u);
        
        int V = adj.size();
        vector<int> vis(V);
        vis[u] = 1;
        
        int lvl = 0;
        while(!q.empty()){
            int n = q.size();
            for(int i=0; i<n; i++){
                int x = q.front();
                q.pop();
                if(x == v)
                    return lvl;
                for(int y : adj[x]){
                    if(!vis[y]){
                        q.push(y);
                        vis[y] = 1;
                    }
                }
            }
            lvl++;
        }
        return -1;
    }
};