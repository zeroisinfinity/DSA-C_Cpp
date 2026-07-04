#include <iostream>
#include <vector>

using namespace std;

class Solution{//b1
        public:
            string par;
            int len;

            Solution(string input){//b3
                    par = input;
                    len = input.length();
            }//b3
             
            bool valid(int i , int count){//b4
                    if(count < 0) return false;
                    if(i == len) return (count == 0);
                    if(par[i] == '(') return valid(i + 1 , count + 1);
                    if(par[i] == ')') return valid(i + 1 , count - 1);
                    return valid(i + 1 , count + 1) || valid(i + 1 , count) || valid(i + 1 , count - 1);
            }//b4

};//b1

int main(){//b2
        string input = "()((*";
        Solution sol = Solution(input);
        cout << sol.valid(0 , 0) << endl;
        return 0;
}//b2
