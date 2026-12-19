#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
	public:
	
	bool df(int node, vector<vector<int>> & adj, vector<int>& color) {
		
		for (int i : adj[node]) {// b3
			if (color[i] == -1) {// b4
				color[i] = !color[node];
				df(i, adj, color);
			} // b4
            else if(color[i] == color[node]) return false;
		} // b3
		return true;
	}
	
    bool dfs(vector<vector<int>> & adj) {
		// Code here
		int len = adj.size();
		vector<int> color(len, -1);
		color[0] = 0;
		return df(0, adj, color);
		
	}
};


// --- THE MAIN FUNCTION ---
int main() {
    // Define a graph with 5 vertices (0 to 4) using an adjacency list
    // 0 -> 1, 2
    // 1 -> 0, 3, 4
    // 2 -> 0
    // 3 -> 1
    // 4 -> 1
    int vertices = 6;
    vector<vector<int>> adj(vertices);

    // Adding edges (undirected graph)
    adj[0].push_back(1); adj[0].push_back(2);
    adj[1].push_back(0); adj[1].push_back(3); adj[1].push_back(4);
    adj[2].push_back(0); adj[2].push_back(5);
    adj[3].push_back(1);
    adj[4].push_back(1); adj[4].push_back(5);
    adj[5].push_back(4); adj[5].push_back(2);

    // Create an object of the Solution class
    Solution solver;

    // Call the DFS function
    bool isBipartite = solver.dfs(adj);

    // Print the output
    cout << "Is the graph bipartite? " << (isBipartite ? "Yes" : "No") << endl;

    return 0;
}

