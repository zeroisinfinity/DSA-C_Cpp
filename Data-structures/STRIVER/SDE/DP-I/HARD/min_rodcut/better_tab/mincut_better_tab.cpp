class Solution {
public:
    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);
        sort(cuts.begin() , cuts.end());
        int cutlen = cuts.size();
        vector<vector<int>> tab(cutlen,vector<int>(cutlen , 0));

         for(int i = cutlen - 1 ; i >= 0 ; --i){//b8
                            for(int j = i + 1 ; j < cutlen ; ++j){//b9
                                    int cost = 0 , mini = INT_MAX;
                                    for(int k = i + 1 ; k < j; ++k){//b5
                                                    cost =  tab[i][k] + 
                                                            tab[k][j] + 
                                                            (cuts[j]-cuts[i]);
                                                    mini = min(cost,mini);
                                        
                                    }//b5
                                    if(mini != INT_MAX) tab[i][j] = mini;
                            }//b9
                    }//b8
                    return tab[0][cutlen-1];

    }
};
