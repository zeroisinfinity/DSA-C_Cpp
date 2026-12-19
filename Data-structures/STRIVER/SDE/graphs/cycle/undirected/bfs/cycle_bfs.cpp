#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

class Solution {//b1
  public:
    bool bfs(int V, vector<int> adj[]) {//b2
        // code here
        int len = V;
        queue<pair<int,int>> q;
        vector<int> ans;
        vector<int> visited(len, 0);
        visited[0] = 1;
        q.push({0,-1});

        while(!q.empty()){//b3
                int node = q.front().first;
                int parent = q.front().second;
                q.pop();

                for(int i : adj[node]){//b4

                            if(!visited[i]){//b5
                                    visited[i] = 1;
                                    q.push({i,node});
                            }//b5
                            else if(i != parent) return true;

                }//b4
                ans.push_back(node);
        }//b3
        return false;
    }//b2
};//b1

// --- THE MAIN FUNCTION ---
int main() {
    // Define a graph with 5 vertices (0 to 4) using an adjacency list
    // 0 -> 1, 2
    // 1 -> 0, 3, 4
    // 2 -> 0
    // 3 -> 1
    // 4 -> 1
    int vertices = 5;
    vector<int> adj[vertices];

    // Adding edges (undirected graph)
    adj[0].push_back(1); adj[0].push_back(2);
    adj[1].push_back(0); adj[1].push_back(3); adj[1].push_back(4);
    adj[2].push_back(0);
    adj[3].push_back(1); adj[3].push_back(2);
    adj[4].push_back(1);

    // Create an object of the Solution class
    Solution solver;
    
    // Call the BFS function
    bool hasCycle = solver.bfs(vertices, adj);

    // Print the output
    cout << "Graph contains cycle: " << (hasCycle ? "Yes" : "No") << endl;

    return 0;
}

