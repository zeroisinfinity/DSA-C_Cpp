#include <iostream>
#include <vector>
#include <climits>

using namespace std;

class Solution{//b1

        public:
            vector<int> vec;
            int len;
            vector<int> tab;

            Solution(vector<int> arr){//b2
                    vec = arr;
                    len = arr.size();
                    tab = vector(len , INT_MAX);
            }//b2


            int jump(){//b3
                       //
                    tab[len - 1] = 1;

                    for(int k = len - 2; k >= 0 ; --k){//b4

                            int mini = INT_MAX;

                            for(int i = 1 ; i <= vec[k] ; ++i){//b5
                                if(k+i < len ){//b6
                                    mini = min(mini , tab[k + i] + 1);
                                    tab[k] = mini;
                                }//b6
                            }//b5
                    }//b4

                    return tab[0];

            }//b3
};//b1


int main(){//b4
            vector<int> arr = {2,3,1,1,4};
            Solution soln = Solution(arr);
            cout << soln.jump() << endl;
            return 0;
}//b4



























