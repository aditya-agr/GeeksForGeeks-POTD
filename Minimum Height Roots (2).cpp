class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int n = adj.size();
        if (n == 1) return {0};

        auto bfs = [&](int start) {
            vector<int> parent(n, -1);
            vector<bool> vis(n, false);
            queue<int> q;
            q.push(start);
            vis[start] = true;
            int last = start;

            while (!q.empty()) {
                int u = q.front();
                q.pop();
                last = u;
                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        parent[v] = u;
                        q.push(v);
                    }
                }
            }
            return make_pair(last, parent);
        };

        int end1 = bfs(0).first;
        auto [end2, parent] = bfs(end1);

        vector<int> path;
        for (int curr = end2; curr != -1; curr = parent[curr]) {
            path.push_back(curr);
        }

        int len = path.size();
        if (len % 2 == 1) {
            return {path[len / 2]};
        } else {
            return {path[len / 2 - 1], path[len / 2]};
        }
    }
};