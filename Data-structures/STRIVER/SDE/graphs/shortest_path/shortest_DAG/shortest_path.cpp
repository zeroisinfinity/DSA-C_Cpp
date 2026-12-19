class Solution {
public:

	void dfs(int node, stack<int>& st , vector<vector<pair<int,int>>>& adj, vector<int>& visited) {

        visited[node] = 1;

		for(auto it : adj[node])
			if(!visited[it.first]) 
				dfs(it.first, st , adj, visited);
        

        st.push(node);
	}
	
    vector<int> toposort(int V , vector<vector<pair<int,int>>>& adj) {
		// Code here
		//int len = V;
		vector<int> visited(V, 0);
		vector<int> dist(V,1e9);
        dist[0] = 0;
        stack<int> st;
		
        for(int  i = 0 ; i < V ; ++i)
            if(!visited[i]) dfs(i, st, adj, visited);

        while(!st.empty()){
            int node = st.top();
            st.pop();
		    for (auto it : adj[node]){
                int v = it.first;
                int wt = it.second;
                dist[v] = (dist[node] + wt) > dist[v] ? 
                                                    dist[v] : dist[node] + wt;
            }

        }
		
		for(int  i = 0 ; i < V ; ++i)
                if(dist[i] == 1e9) dist[i] = -1;
                
        return dist;
	}

    vector<int> shortestPath(int V, vector<vector<int>>& edges) {
        // Your code here
        vector<vector<pair<int,int>>> adj(V);
        int M = edges.size();
        for(int i = 0 ; i < M ; ++i){
                int u = edges[i][0];
                int v = edges[i][1];
                int wt = edges[i][2];
                adj[u].push_back({v , wt});
        }

        return toposort(V,adj);
    }
    
};

int main() {
    int N = 6; 
    int M = 7; 
    
    // LeetCode flat 2D vector input format: {u, v, weight}
    vector<vector<int>> edges = {
        {0, 1, 2},
        {0, 4, 1},
        {1, 2, 3},
        {4, 2, 2},
        {4, 5, 4},
        {2, 3, 6},
        {5, 3, 1}
    };

    Solution obj;
    vector<int> distances = obj.shortestPath(N, M, edges);

    // Print output array
    cout << "[";
    for (size_t i = 0; i < N; i++) {
        cout << distances[i];
        if (i < N - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
