#include <iostream>
#include <vector>

using namespace std;

class Solution{//b1
        public:
            vector<int> child;
            int len;
            
            Solution(vector<int> ch){//b3
                    child = ch;
                    len = ch.size();
            }//b3

            int distribute(){//b4
                    int sum = 1;
                    int i = 1;
                    while(i < len){//b5
                            if(child[i] == child[i - 1]){//b7
                                sum++; 
                                i++;
                                continue;
                            }//b7

                            int peak = 1;
                            while(i < len && child[i - 1] < child[i]){//b8
                                peak++; 
                                sum += peak; 
                                i++;
                            }//b8

                            int valley = 1;
                            while(i < len && child[i - 1] > child[i]){//b9 
                                sum += valley; 
                                valley++;
                                i++;
                            }//b9

                            if(valley > peak) sum += valley - peak;
                    }//b5


                    return sum;
            }//b4
};//b1

int main(){//b2
        vector<int> children = {0,  2,  4,  3,  2,  1,  1,  3,  5,  6,  4,  0,  0};
        Solution sol = Solution(children);
        cout << sol.distribute() << endl;
        return 0;
}//b2

