class Solution {
  public:
    bool bfs(vector<vector<int>> &adj, vector<int> &color, int u){
        color[u] = 1;
        queue<int> q;
        q.push(u);
        
        while(!q.empty()){
            int n = q.front();
            q.pop();
            for(int &v : adj[n]){
                if(color[v] == color[n])
                    return false;
                else if(color[v] == -1){
                    color[v] = 1-color[n];
                    q.push(v);
                }
            }
        }
        return true;
    }
    
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int n = adj.size();
        vector<int> color(n, -1);
        
        for(int i=0; i<n; i++){
            if(color[i]==-1 && bfs(adj, color, i)==false)
                return false;
        }
        return true;
    }
};