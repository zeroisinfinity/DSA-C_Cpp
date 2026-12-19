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

        priority_queue<pair<int,int> , vector<pair<int,int>> , greater<pair<int,int>>> pq;
        pq.push({0,src});

        while(!pq.empty()){
            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();
    
            if(d > dist[node]) continue;
            
            for(auto it : adj[node]){
                int w = it.first;
                int v = it.second;

                if(d + w < dist[v]){
                        dist[v] = d + w;
                        pq.push({dist[v] , v});
                }
            }
        }

        return dist;

    }
};
