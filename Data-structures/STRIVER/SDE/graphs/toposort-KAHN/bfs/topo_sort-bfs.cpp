#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

class Solution {//b1
  public:
    vector<int> kahn(int V, vector<vector<int>> adj) {//b2
        
        queue<int> q;
        vector<int> ans;
        vector<int> nd(V,0);

        for(int node = 0 ; node < V ; ++node)
                for(int v : adj[node]) ++nd[v];

        for(int node = 0 ; node < V ; ++node)
                if(!nd[node]) q.push(node);

        while(!q.empty()){//b3
                int node = q.front();
                ans.push_back(node);
                q.pop();
                
                for(int i : adj[node]){//b4
                            --nd[i];
                            if(!nd[i]) q.push(i);
                }//b4
        }//b3
        return ans;
    }//b2
};//b1

// --- THE MAIN FUNCTION ---


int main() {
        int V;
        vector<vector<int>> adj;
        vector<int> ans;
        V = 6;
        adj = {
                {1, 2},  // 0
                {3},     // 1
                {4},     // 2
                {},      // 3
                {5},     // 4
                {}      // 5
            };

        Solution soln;

        ans = soln.kahn(V, adj); // 0 2 4 5 1 3 

        for(int a : ans)
            cout << a << " ";

        cout << endl;

        return 0;
}



