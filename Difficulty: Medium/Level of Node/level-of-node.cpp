class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        int V = adj.size();
        if (x >= V) return -1;
        if (x == 0) return 0;

        vector<bool> visited(V, false);
        queue<int> q;

        q.push(0);
        visited[0] = true;
        int level = 0;

        while (!q.empty()) {
            int size = q.size();

            // Process all nodes at the current level
            for (int i = 0; i < size; i++) {
                int curr = q.front();
                q.pop();

                if (curr == x) {
                    return level;
                }

                for (int neighbor : adj[curr]) {
                    if (!visited[neighbor]) {
                        visited[neighbor] = true;
                        q.push(neighbor);
                    }
                }
            }
            level++;
        }

        return -1; // Vertex x is not reachable from vertex 0
    }
};