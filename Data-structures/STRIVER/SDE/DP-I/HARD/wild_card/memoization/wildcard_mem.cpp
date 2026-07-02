#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution{//b1

    public:
        string s1 , s2;
        int l1 , l2;
        vector<vector<int>> mem;

        Solution(string str1 , string str2){//b3
            s1 = str1;
            s2 = str2;
            l1 = str1.length();
            l2 = str2.length();
            mem = vector(l1 , vector<int>(l2 , -1));
        }//b3

    bool match(int i , int j){//b9 
        if(i<0 && j<0) return true;
        if(i<0) return false;
        if(j<0){//b5 
            for(int k=i ; k >= 0; --k){//b6 
                if(s1[k] != '*') 
                    return false;
            }//b6
             return true;
        }//b5
        if(mem[i][j] != -1) return mem[i][j];
        if(s1[i] == s2[j] || s1[i] == '?') return mem[i][j] = match(i-1 , j-1);
        if(s1[i] == '*') return mem[i][j] = match(i-1, j) || match(i, j - 1);
        return mem[i][j] = false;
    }//b9
    
    bool run(){//b10
        return match(l1 - 1 , l2 - 1);
    }//b10

};//b1

int main(){//b2
    string str1 = "******ab*fg" , str2 = "abcdefg";
    Solution sol = Solution(str1 , str2);
    cout << sol.run() << endl;
    return 0;
}//b2





