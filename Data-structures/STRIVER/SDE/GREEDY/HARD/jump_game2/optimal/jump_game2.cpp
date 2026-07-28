#include <iostream>
#include <vector>

using namespace std;

class Solution{//b1
        public:
            vector<int> vec;
            int len;

            Solution(vector<int> arr){//b3
                    vec = arr; 
                    len = arr.size();
            }//b3

            int jump(){//b4
                    int left = 0 , farthest = 0 , jumps = 0;
                    for(int i = 0 ; i < len - 1; ++i){//b5
                                farthest = max(farthest , vec[i] + i);
                                if(i == left){//b6
                                        ++jumps;
                                        left = farthest;
                                }//b6
                    }//b5
                    return jumps;
            }//b4
};//



int main(){//b2
        vector<int> arr = {2,   3,  1,  1,  4};
        Solution soln = Solution(arr);
        cout << soln.jump() << endl;
        return 0;
}//b2
