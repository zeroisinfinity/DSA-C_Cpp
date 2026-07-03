#include <iostream>
#include <vector>
#include <stack>
#include <limits.h>

using namespace std;

class Solution{//b1
        public:
            vector<int> height;
            int len;
            stack<int> st; 

            Solution(vector<int> arr){//b2
                    height = arr;
                    len = arr.size();
            }//b2

            int largest_rect(){//b3
                    int maxy = INT_MIN;
                    for(int i = 0 ; i <= len ; ++i){//b4
                            while(!st.empty() && (i==len || height[st.top()] >= height[i])){//b5
                                int h = height[st.top()];
                                st.pop();
                                int width;
                                if(st.empty()) width = i;
                                else width = i - st.top() - 1;
                                maxy = max(maxy , (h * width));
                            }//b5
                            if(i < len)
                                st.push(i);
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

