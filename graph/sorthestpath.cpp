class Solution {
public:
    vector<int> shortestPath(int n, int m, vector<vector<int>>& edges) {

        vector<vector<pair<int,int>>> adj(n + 1);

        for(auto e : edges){
            int u = e[0];
            int v = e[1];
            int wt = e[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > pq;

        vector<int> dist(n + 1, INT_MAX);
        vector<int> parent(n + 1);

        for(int i = 1; i <= n; i++) parent[i] = i;

        dist[1] = 0;
        pq.push({0, 1}); // {distance, node}

        while(!pq.empty()){
            auto [d, node] = pq.top();
            pq.pop();

            if(d > dist[node]) continue;

            for(auto [adjNode, wt] : adj[node]){
                if(d + wt < dist[adjNode]){
                    dist[adjNode] = d + wt;
                    parent[adjNode] = node;
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }

        // ❌ no path
        if(dist[n] == INT_MAX) return {-1};

        // ✅ reconstruct path
        vector<int> path;
        int node = n;

        while(parent[node] != node){
            path.push_back(node);
            node = parent[node];
        }

        path.push_back(1);
        reverse(path.begin(), path.end());

        // final answer
        return path
    }
};