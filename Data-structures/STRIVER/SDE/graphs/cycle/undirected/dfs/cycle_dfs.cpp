#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
	public:
	
	bool df(int node, int parent , vector<vector<int>> & adj, vector<int>& visited) {
		//ans.push_back(node);
		for (int i : adj[node]) {// b3
			if (!visited[i]) {// b4
				visited[i] = 1;
				return df(i, node , adj, visited);
			} // b4
            else if(i != parent) return true;
		} // b3
		return false;
	}
	
    bool dfs(vector<vector<int>> & adj) {
		// Code here
		int len = adj.size();
		vector<int> visited(len, 0);
		visited[0] = 1;
		return df(0, -1, adj, visited);
		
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
    int vertices = 5;
    vector<vector<int>> adj(vertices);

    // Adding edges (undirected graph)
    adj[0].push_back(1); adj[0].push_back(2);
    adj[1].push_back(0); adj[1].push_back(3); adj[1].push_back(4);
    adj[2].push_back(0);
    adj[3].push_back(1); //adj[3].push_back(2);
    adj[4].push_back(1);

    // Create an object of the Solution class
    Solution solver;

    // Call the BFS function
    string result = !solver.dfs(adj) ? "No" : "Yes";

    // Print the output
    cout << "Graph contains cycle? : " << result;
    cout << endl;

    return 0;
}

