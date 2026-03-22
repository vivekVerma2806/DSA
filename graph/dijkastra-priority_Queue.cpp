class Solution {
public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        vector<vector<pair<int,int>>> adj(V);
        for(auto e : edges){
            int u = e[0];
            int v = e[1];
            int wt = e[2];
            
            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt}); 
        }
        vector<int> result(V, INT_MAX);
        
        result[src] = 0;
        
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        pq.push({0, src});
        
        while(!pq.empty()){
            auto [cost, node] = pq.top();
            pq.pop();
            if(cost > result[node]) continue; // optimization
            for(auto it : adj[node]){
                int adjNode = it.first;
                int wt = it.second;
                if(cost + wt < result[adjNode])
                                   {
                    result[adjNode] = cost + wt;
                    pq.push({result[adjNode], adjNode});
                }
            }
        }
        return result;
    }
};