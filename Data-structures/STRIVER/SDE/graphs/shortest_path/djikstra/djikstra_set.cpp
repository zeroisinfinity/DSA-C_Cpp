class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        vector<pair<int,int>> adj[V];
        for(auto it : edges){
            int u , v, w;
            u = it[0];
            v = it[1];
            w = it[2];
            adj[u].push_back({w,v});
            adj[v].push_back({w,u});
        }
        
        vector<int> dist(V,INT_MAX);
        dist[src] = 0;
        
        set<pair<int,int>> st;
        st.insert({0,src});
        
        while(!st.empty()){
            auto it = *(st.begin());
            int d = it.first;
            int node = it.second;
            st.erase(it);
            
            for(auto it : adj[node]){
                int w = it.first;
                int v = it.second;
                
                if(d + w < dist[v]){
                        if(dist[v] != INT_MAX)
                                st.erase({dist[v] , v});
                                
                        dist[v] = d + w;
                        st.insert({dist[v] , v});
                }
            }
        }
        
        return dist;
        
    }
};
