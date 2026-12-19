class Solution {//b1
  private:
        vector<int> kahn(set<int>& letters , int V, vector<vector<int>> adj) {//b2

               queue<int> q;
               vector<int> ans;
               vector<int> nd(26,-1);
        
               for(int i : letters) nd[i] = 0;              
                
               for(int node = 0 ; node < V ; ++node)
                       for(int v : adj[node]) ++nd[v];

               for(int node = 0 ; node < V ; ++node)
                       if(nd[node] == 0) q.push(node);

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

  public:
    string findOrder(vector<string> &words) {//b2
        
        char a = 'a';
        set<int> letters;
        int len = words.size();
        
        for(string str : words)
            for(char c : str)
                letters.insert(c - a);
        
        vector<vector<int>> adj(26);
        int k = letters.size();
        
        for(int i = 0 ; i < len - 1 ; ++i){//b3
                string str1 = words[i];
                string str2 = words[i+1];
                int slen = min(str1.size() , str2.size());
            
                for(int s = 0 ; s < slen ; ++s){//b4
                    if(str1[s] != str2[s]){//b5
                            adj[str1[s] - a].push_back(str2[s] - a);
                            break;
                    }//b5
                    if(s == slen - 1 && str1.size() > str2.size()) return "";
                }//b4
        }//b3
        
        vector<int> ans = kahn(letters , 26 , adj);
        string result = "";
        
        for(int i : ans) result += (i+a);
        //cout << result;
        if(ans.size() == k) return result;
        return "";
        
    }//b2
};//b1
