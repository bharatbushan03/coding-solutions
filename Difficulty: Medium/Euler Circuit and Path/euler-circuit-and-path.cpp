class Solution {
  private:
    void dfs(int node, const vector<vector<int>>& adj, vector<bool>& visited) {
        visited[node] = true;
        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor, adj, visited);
            }
        }
    }

  public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int n = adj.size();
        int oddDegreeCount = 0;
        int startNode = -1;

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty()) {
                if (startNode == -1) {
                    startNode = i;
                }
                if (adj[i].size() % 2 != 0) {
                    oddDegreeCount++;
                }
            }
        }

        // No edges in the graph: trivially has an Eulerian circuit of length 0
        if (startNode == -1) {
            return 2;
        }

        // Check if all vertices with non-zero degree are connected
        vector<bool> visited(n, false);
        dfs(startNode, adj, visited);

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty() && !visited[i]) {
                return 0;
            }
        }

        if (oddDegreeCount == 0) {
            return 2;
        }
        if (oddDegreeCount == 2) {
            return 1;
        }
        return 0;
    }
};