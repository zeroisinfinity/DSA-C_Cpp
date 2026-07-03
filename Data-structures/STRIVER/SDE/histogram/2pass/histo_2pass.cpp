#include <iostream>
#include <vector>
#include <stack>
#include <limits.h>

using namespace std;

class Solution{//b1
        public:
            vector<int> height , lf_small , rt_small;
            int len;
            stack<int> st; 

            Solution(vector<int> arr){//b2
                    height = arr;
                    len = arr.size();
                    lf_small = rt_small = vector(len , 0);
            }//b2

            int largest_rect(){//b3
                    for(int i = 0 ; i < len ; ++i){//b4
                            while(!st.empty() && height[st.top()] >= height[i]){//b5
                                    st.pop();
                            }//b5

                            if(st.empty()) lf_small[i] = 0;
                            else lf_small[i] = st.top() + 1;
                            st.push(i);
                    }//b4

                    while(!st.empty()) st.pop();

                    for(int i = len - 1 ; i >= 0 ; --i){//b5
                            while(!st.empty() && height[st.top()] >= height[i]){//b6
                                    st.pop();
                            }//b6

                            if(st.empty()) rt_small[i] = len - 1;
                            else rt_small[i] = st.top() - 1;
                            st.push(i);
                    }//b5

                    int maxy = INT_MIN;
                    for(int i = 0 ; i < len ; ++i){//b7
                            maxy = max(maxy , (rt_small[i] - lf_small[i] + 1) * height[i]);
                    }//b7

                    return maxy;
            }//b3
};//b1

int main(){//b7
           vector<int> histo = {2,1,5,6,2,3,1};
           Solution sol = Solution(histo);
           cout << sol.largest_rect() << endl;
           return 0;
}//b7
