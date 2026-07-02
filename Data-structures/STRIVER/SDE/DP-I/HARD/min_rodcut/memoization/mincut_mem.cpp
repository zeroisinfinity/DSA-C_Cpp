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
            vector<vector<int>> mem;

            Solution(int l , vector<int> ct){//b3
                    len = l;
                    cuts = ct;
                    cutlen = ct.size();
                    sort(cuts.begin() , cuts.end());
                    mem = vector(l+1,vector<int>(l+1,-1));
            }//b3

            int part(int i , int j){//b4
                    if(mem[i][j] != -1) return mem[i][j];
                    int cost = 0 , mini = INT_MAX;
                    for(int k = 0 ; k < cutlen; ++k){//b5
                            if(cuts[k] > i && cuts[k] < j){//b6
                                    cost = part(i,cuts[k]) + part(cuts[k],j) + (j-i);
                                    mini = min(cost,mini);
                            }//b6
                    }//b5
                    if(mini == INT_MAX) return mem[i][j] = 0;
                    return mem[i][j] = mini;
            }//b4

            int rdcut(){//b7
                    return part(0,len);
            }//b7
};//b2
int main(){//b1
        int l = 7;
        vector<int> cuts = {1,3,5,4};
        Solution sol = Solution(l,cuts);
        cout << sol.rdcut() << endl;
        return 0;
}//b1

