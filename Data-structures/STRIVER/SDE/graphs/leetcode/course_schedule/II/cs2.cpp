class Solution {
public:
    vector<int> findOrder(int V, vector<vector<int>>& pr) {
        queue<int> q;
        vector<int> ans;
        vector<int> nd(V,0);

        for(vector<int>& v : pr) ++nd[v[0]];

        for(int node = 0 ; node < V ; ++node)
                if(!nd[node]) q.push(node);

        while(!q.empty()){//b3
                int node = q.front();
                ans.push_back(node);
                q.pop();
                
                for(vector<int>& v : pr){//b4
                            if(v[1] == node){
                                --nd[v[0]];
                                if(!nd[v[0]]) q.push(v[0]);
                            }
                }//b4
        }//b3
        if(ans.size() == V)  return ans;
        return vector<int>(0);
    }
};
