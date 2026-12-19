
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

	bool df(int node, vector<int>& path , vector<vector<int>> & adj, vector<int>& visited) {
        path[node] = 1;
        visited[node] = 1;
		//ans.push_back(node);
		for (int i : adj[node]) {// b3

            //cout << "Node = " << node << " Parent = " << parent << endl;
            //cout << "Vis[" << i << "] = " << visited[i] << endl; 

			if (!visited[i]) {//b4
				if(df(i, path , adj, visited)) return true;
			} // b4

            else if(path[i]) return true;

		} // b3

        path[node] = 0;

		return false;
	}
	
    bool isCycle(int V , vector<vector<int>> & adj) {
		// Code here
		//int len = V;
		vector<int> visited(V, 0);
		vector<int> path(V, 0);
		return df(0, path, adj, visited);
		
	}
};

int main() {
int V;
vector<vector<int>> adj;


V = 6;
adj = {
    {1, 2},  // 0
    {3},     // 1
    {4},     // 2
    {},      // 3
    {5},     // 4
    {4}      // 5
};
Solution soln;

    cout << soln.isCycle(V, adj) << endl;

    return 0;
}
