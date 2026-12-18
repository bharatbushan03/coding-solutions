
class Solution {
public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj,
                             int src, int dest) {

        int n = adj.size();
        const long long INF = 4e18;

        vector<long long> dist(n + 1, INF);

        using P = pair<long long, int>;
        priority_queue<P, vector<P>, greater<P>> pq;

        dist[dest] = 0;
        pq.push({0, dest});

        // Dijkstra
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d != dist[u]) continue;

            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int w = edge[1];

                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == INF)
            return {-1};

        // Lexicographically smallest path
        vector<int> ans;
        int curr = src;

        ans.push_back(curr);

        while (curr != dest) {
            int nextNode = -1;

            for (auto &edge : adj[curr - 1]) {
                int v = edge[0];
                int w = edge[1];

                if (dist[v] != INF &&
                    dist[curr] == w + dist[v]) {

                    if (nextNode == -1 || v < nextNode)
                        nextNode = v;
                }
            }

            if (nextNode == -1)
                return {-1};

            curr = nextNode;
            ans.push_back(curr);
        }

        return ans;
    }
};
