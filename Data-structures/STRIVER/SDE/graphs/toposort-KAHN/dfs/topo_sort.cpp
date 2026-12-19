#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution {
public:

	void dfs(int node, stack<int>& st , vector<vector<int>>& adj, vector<int>& visited) {

        visited[node] = 1;

		for (int i : adj[node])
			if (!visited[i]) 
				dfs(i, st , adj, visited);

        st.push(node);
	}
	
    vector<int> toposort(int V , vector<vector<int>> & adj) {
		// Code here
		//int len = V;
		vector<int> visited(V, 0);
		vector<int> ans;
        stack<int> st;
		
        for(int  i = 0 ; i < V ; ++i)
            if(!visited[i]) dfs(i, st, adj, visited);

        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
		
        return ans;
	}
};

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

        ans = soln.toposort(V, adj); // 0 2 4 5 1 3 

        for(int a : ans)
            cout << a << " ";

        cout << endl;

        return 0;
}

