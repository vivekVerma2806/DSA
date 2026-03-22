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

        set<pair<int,int>> st;
        st.insert({0, src});
       
        while(!st.empty()){
            
            auto [cost, node] = *st.begin();
            st.erase(st.begin());

            //if(cost > result[node]) continue; 

            for(auto adjnode : adj[node]){
                
                int cnode = adjnode.first;
                int wt = adjnode.second;

                if(cost + wt < result[cnode]){
                    
                    result[cnode] = cost + wt;
                    st.insert({result[cnode], cnode});
                }
            }
        }
       
        return result;
    }
};