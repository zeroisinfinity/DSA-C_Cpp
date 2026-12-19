class Solution {//b1
  public:
    int shortestPath(int V, vector<vector<int>> &edges, int src, int dest) {//b2
        // code here
        vector<int> adj[V];
        for(auto it : edges){//b3
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }//b3
        
        vector<int> dist(V,1e9);
        queue<int> q;
        q.push(src);
        dist[src] = 0;
        
        while(!q.empty()){//b4
            int node = q.front();
            q.pop();
            
            for(auto vec : adj[node]){//b5
                if(dist[node] + 1 < dist[vec]){//b6 
                        dist[vec] = dist[node] + 1;
                        q.push(vec);
                }//b6
            }//b5
        }//b4
        
        return dist[dest] != 1e9 ? dist[dest] : -1;
    }//b2
};//b1
// input - egdes
