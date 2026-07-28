#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution{//b1

        public:
            vector<int> vec;
            int len;
            vector<vector<int>> mem;

            Solution(vector<int> arr){//b2
                    vec = arr;
                    len = arr.size();
                    mem = vector(len , vector<int>(len , -1));
            }//b2

            int jump(int indx , int j){//b3
                    if(indx >= len) return j;
                    if(mem[indx][j] != -1) return mem[indx][j];
                    int mini = INT_MAX;
                    for(int i = 1 ; i <= vec[indx] ; ++i)
                            mini = min(mini , jump(indx + i , j + 1));

                    return mem[indx][j] = mini;
            }//b3
};//b1


int main(){//b4
            vector<int> arr = {2,3,1,1,4};
            Solution soln = Solution(arr);
            cout << soln.jump(0,0) << endl;
            return 0;
}//b4


























