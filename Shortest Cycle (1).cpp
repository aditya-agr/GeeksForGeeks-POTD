class Solution {
  public:
    int shortCycle(vector<vector<int>>& adj) {
        // Code here
        int V = adj.size();
        int ans = INT_MAX;
        for(int i=0; i<V; i++){
            queue<int> q;
            q.push(i);
            vector<int> dist(V, -1);
            vector<int> parent(V, -1);
            dist[i] = 0;

            while(!q.empty()){
                int node = q.front();
                q.pop();
                for(int &nbr : adj[node]){
                    if(dist[nbr] == -1){
                        dist[nbr] = dist[node]+1;
                        parent[nbr] = node;
                        q.push(nbr);
                    }
                    else if(parent[node] != nbr)
                        ans = min(ans, dist[node]+dist[nbr]+1);
                }
            }
        }
        return (ans == INT_MAX ? -1 : ans);
    }
};
