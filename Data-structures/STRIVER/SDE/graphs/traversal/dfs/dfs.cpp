#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


class Solution {
	public:
	
	vector<int> df(int node, vector<vector<int>> & adj, vector<int>& ans, vector<int>& visited) {
		ans.push_back(node);
		for (int i : adj[node]) {// b3
			if (!visited[i]) {// b4
				visited[i] = 1;
				df(i, adj, ans, visited);
			} // b4
		} // b3
		return ans;
	}
	
	vector<int> dfs(vector<vector<int>> & adj) {
		// Code here
		int len = adj.size();
		vector<int> ans, visited(len, 0);
		visited[0] = 1;
		return df(0, adj, ans, visited);
		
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
    adj[3].push_back(1);
    adj[4].push_back(1);

    // Create an object of the Solution class
    Solution solver;

    // Call the BFS function
    vector<int> result = solver.dfs(adj);

    // Print the output
    cout << "DFS Traversal starting from node 0: " << endl;
    for (int node : result) {
        cout << node << " ";
    }
    cout << endl;

    return 0;
}
