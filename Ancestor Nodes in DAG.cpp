class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        int n = adj.size();
        vector<vector<int>>parents(n);
        for (int i = 0 ; i < n ; i++) {
            vector<bool>vis(n, false);    
            queue<int>q;
            q.push(i);
            vis[i] = true;
            while (!q.empty()) {
                int curr = q.front();
                q.pop();
                for (int ele : adj[curr]) {
                    if (!vis[ele]) {
                        vis[ele] = true;
                        parents[ele].push_back(i);
                        q.push(ele);
                    }
                }
            }
        }
        return parents;
    }
};