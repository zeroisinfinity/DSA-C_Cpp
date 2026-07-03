#include <iostream>
#include <vector>
#include <stack>
#include <limits.h>

using namespace std;

class Solution{//b1
        public:
            vector<int> height;
            vector<vector<char>> matrix;
            int len , l , w; 

            Solution(vector<vector<char>> mat){//b2
                    matrix = mat;
                    l = mat[0].size(); 
                    w = mat.size();
                    height = vector(l,0);
            }//b2

            int largest_rect(){//b3
                    int maxy = INT_MIN;
                    stack<int> st;
                    for(int i = 0 ; i <= l ; ++i){//b4
                            while(!st.empty() && (i==l || height[st.top()] >= height[i])){//b5
                                int h = height[st.top()];
                                st.pop();
                                int width;
                                if(st.empty()) width = i;
                                else width = i - st.top() - 1;
                                maxy = max(maxy , (h * width));
                            }//b5

                            if(i < l)
                                st.push(i);
                    }//b4   
                    return maxy;
            }//b3

            int row(){//b7
                    int area = 0;
                    for(int i = 0 ; i < w ; ++i){
                        for(int j = 0 ; j < l ; ++j){
                            if(matrix[i][j] == '0') height[j] = 0;
                            else height[j]++;
                        }
                        area = max(area , largest_rect());
                    }
                    return area;

            }//b7
};//b1

int main(){//b7

           vector<vector<char>> mat = {
                                {'1','0','1','0','0'},
                                {'1','0','1','1','1'},
                                {'1','1','1','1','1'},
                                {'1','0','0','1','0'}
                                };

           Solution sol = Solution(mat);
           cout << sol.row() << endl;
           return 0;
}//b7


