#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

class Solution {//b1
  public:
    bool bipartite(int V, vector<int> adj[]) {//b2
        // code here
        int len = V;
        queue<int> q;

        vector<int> color(len, -1);

        color[0] = 0;
        q.push(0);

        while(!q.empty()){//b3
                int node = q.front();
                q.pop();

                for(int i : adj[node]){//b4
                            if(color[i] == -1){//b5
                                    color[i] = !color[node];
                                    q.push(i);
                            }//b5
                            else if(color[i] == color[node]) return false;
                }//b4
        }//b3
        return true;
    }//b2

};//b1

// --- THE MAIN FUNCTION ---
int main() {
    // Define a graph with 5 vertices (0 to 4) using an adjacency list
    // 0 -> 1, 2
    // 1 -> 0, 3, 4
    // 2 -> 0
    // 3 -> 1
    // 4 -> 1 , 5
    // 5 -> 2 , 4
    int vertices = 6;
    vector<int> adj[vertices];

    // Adding edges (undirected graph)
    adj[0].push_back(1); adj[0].push_back(2);
    adj[1].push_back(0); adj[1].push_back(3); adj[1].push_back(4);
    adj[2].push_back(0); adj[2].push_back(5);
    adj[3].push_back(1);
    adj[4].push_back(1); adj[4].push_back(5);
    adj[5].push_back(4); adj[5].push_back(2);


    // Create an object of the Solution class
    Solution solver;
    
    // Call the BFS function
    cout << "Bipartite? : " <<  solver.bipartite(vertices, adj);


    // Print the output
    
    return 0;
}

