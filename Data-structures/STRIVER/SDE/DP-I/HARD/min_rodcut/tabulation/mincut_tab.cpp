#include <iostream>
#include <vector>
#include <limits.h>
#include <algorithm>
using namespace std;


class Solution{//b2
        public:
            vector<int> cuts;
            int len;
            int cutlen;
            vector<vector<int>> tab;

            Solution(int l , vector<int> ct){//b3
                    len = l;
                    cuts = ct;
                    cutlen = ct.size();
                    sort(cuts.begin() , cuts.end());
                    tab = vector(l + 1,vector<int>(l + 1,0));
            }//b3

            int part(){//b4
                    for(int i = len - 1 ; i >= 0 ; --i){//b8
                            for(int j = i + 1 ; j <= len ; ++j){//b9
                                    int cost = 0 , mini = INT_MAX;
                                    for(int k = 0 ; k < cutlen; ++k){//b5
                                            if(cuts[k] > i && cuts[k] < j){//b6
                                                    cost = tab[i][cuts[k]] + tab[cuts[k]][j] + (j-i);
                                                    mini = min(cost,mini);
                                            }//b6
                                    }//b5
                                    if(mini == INT_MAX) tab[i][j] = 0;
                                    else tab[i][j] = mini;
                            }//b9
                    }//b8
                    return tab[0][len];
            }//b4

            int rdcut(){//b7
                    return part();
            }//b7
};//b2
int main(){//b1
        int l = 7;
        vector<int> cuts = {1,3,5,4};
        Solution sol = Solution(l,cuts);
        cout << sol.rdcut() << endl;
        return 0;
}//b1

