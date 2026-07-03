#include <iostream>
#include <vector>
#include <limits.h>

using namespace std;

class Solution{//b1
        public:
            vector<int> height;
            int len;

            Solution(vector<int> arr){//b2
                    height = arr;
                    len = arr.size();
            }//b2

            int largest_rect(){//b3
                    int maxy = INT_MIN , area = 0;
                    for(int i = 0 ; i < len ; ++i){//b4
                            for(int j = i ; j < len ; ++j){//b5
                                        int mini = INT_MAX;
                                        for(int k = i ; k <= j ; ++k){//b6
                                                mini = min(mini , height[k]);
                                        }//b6
                                        maxy = max(maxy , mini * (j - i + 1));
                            }//b5
                    }//b4
                    return maxy;
            }//b3
};//b1

int main(){//b7
           vector<int> histo = {2,1,5,6,2,3,1};
           Solution sol = Solution(histo);
           cout << sol.largest_rect() << endl;
           return 0;
}//b7
