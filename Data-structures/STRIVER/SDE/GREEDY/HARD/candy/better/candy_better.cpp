#include <iostream>
#include <vector>

using namespace std;

class Solution{//b1
        public:
            vector<int> child;
            vector<int> left;
            int len;
            
            Solution(vector<int> ch){//b3
                    child = ch;
                    len = ch.size();
                    left.assign(len , 0);
                    left[0] = 1;
            }//b3

            int distribute(){//b4
                    for(int i = 1 ; i < len ; ++i){//b5
                            if(child[i] > child[i-1]) left[i] = left[i - 1] + 1;
                            else left[i] = 1;
                    }//b5

                    int count = left[len-1];

                    for(int i = len - 2 ; i >= 0 ; --i){//b6
                            if(child[i] > child[i + 1])
                                if (left[i] <= left[i+1]) left[i] = left[i + 1] + 1;

                            count += left[i];
                    }//b6

                    return count;
            }//b4
};//b1

int main(){//b2
        vector<int> children = {0,  2,  4,  3,  2,  1,  1,  3,  5,  6,  4,  0,  0};
        Solution sol = Solution(children);
        cout << sol.distribute() << endl;
        return 0;
}//b2
