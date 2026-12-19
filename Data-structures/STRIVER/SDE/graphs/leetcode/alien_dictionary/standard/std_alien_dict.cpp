class Solution {
private:

    string kahn(int K, vector<vector<int>>& adj) {

        queue<int> q;
        vector<int> indegree(K, 0);
        string ans = "";

        for(int node = 0; node < K; ++node)
            for(int v : adj[node])
                ++indegree[v];

        for(int node = 0; node < K; ++node)
            if(indegree[node] == 0)
                q.push(node);

        while(!q.empty()) {

            int node = q.front();
            q.pop();

            ans += char(node + 'a');

            for(int v : adj[node]) {
                --indegree[v];

                if(indegree[v] == 0)
                    q.push(v);
            }
        }

        return ans;
    }

public:

    string findOrder(vector<string> &words, int N, int K) {

        vector<vector<int>> adj(K);

        for(int i = 0; i < N - 1; ++i) {

            string &s1 = words[i];
            string &s2 = words[i + 1];

            int len = min(s1.size(), s2.size());

            for(int j = 0; j < len; ++j) {

                if(s1[j] != s2[j]) {

                    int u = s1[j] - 'a';
                    int v = s2[j] - 'a';

                    adj[u].push_back(v);
                    break;
                }

                if(j == len - 1 && s1.size() > s2.size())
                    return "";
            }
        }

        string ans = kahn(K, adj);

        if(ans.size() != K)
            return "";

        return ans;
    }
};
