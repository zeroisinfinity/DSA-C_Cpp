#include <iostream>
#include <vector>

using namespace std;

class Solution{//b1
        public:
            vector<int> child;
            vector<int> candy;
            int len;

            Solution(vector<int> ch){//b3
                    child = ch;
                    len = ch.size();
                    candy = vector<int>(len,1);
            }//b3

            int distribute(){//b4
                    bool change = true;

                    while(change){//b5
                            change = false;

                            for(int i = 0 ; i < len ; ++i){//b6

                                    if(i > 0 && child[i] > child[i-1] && candy[i] <= candy[i-1]){//b7
                                            candy[i] = candy[i-1] + 1;
                                            change = true;
                                    }//b7

                                    if(i < len-1 && child[i] > child[i+1] && candy[i] <= candy[i+1]){//b8
                                            candy[i] = candy[i+1] + 1;
                                            change = true;
                                    }//b8

                            }//b6

                    }//b5

                    int count = 0;

                    for(int i = 0 ; i < len ; ++i){//b9
                            count += candy[i];
                    }//b9

                    return count;
            }//b4

};//b1

int main(){//b2

        vector<int> children = {0,2,4,3,2,1,1,3,5,6,4,0,0};

        Solution sol = Solution(children);

        cout << sol.distribute() << endl;

        return 0;

}//b2
