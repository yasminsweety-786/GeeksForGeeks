class Solution {
public:
    vector<int> shortestPath(vector<vector<vector<int>>>& adj, int src, int dest) {
        int n = adj.size();
        const long long INF = 1e18;

        vector<long long> dist(n + 1, INF);

        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d != dist[u])
                continue;

            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int w = edge[1];

                if (dist[v] > d + w) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == INF)
            return {-1};

        vector<int> path;
        int u = src;

        while (u != dest) {
            path.push_back(u);

            int next = -1;

            for (auto &edge : adj[u - 1]) {
                int v = edge[0];
                int w = edge[1];

                if (dist[u] == dist[v] + w) {
                    if (next == -1 || v < next) {
                        next = v;
                    }
                }
            }

            if (next == -1)
                return {-1};

            u = next;
        }

        path.push_back(dest);

        return path;
    }
};