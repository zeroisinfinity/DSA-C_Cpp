#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution{//b1

    public:
        string s1 , s2;
        int l1 , l2;
        vector<vector<bool>> tab;

        Solution(string str1 , string str2){//b3
            s1 = " " + str1;
            s2 = " " + str2;
            l1 = str1.length();
            l2 = str2.length();
            tab = vector(l1 + 1 , vector<bool>(l2 +1 , 0));
        }//b3

    bool match(){//b9 
        tab[0][0] = true;
        for(int k = 1 ; k < l1 + 1 ; ++k){//b6 
                if(s1[k] != '*') break;
                else tab[k][0] = true;
            }//b6
    
        for(int i = 1 ; i < l1 + 1 ; ++i){//b11
                for(int j = 1 ; j < l2 + 1 ; ++j){//b12
                        if(s1[i] == s2[j] || s1[i] == '?') tab[i][j] = tab[i-1][j-1];
                        else if(s1[i] == '*') tab[i][j] = tab[i-1][j] || tab[i][j - 1];
                        else tab[i][j] = false;
                }//b12
        }//b11

        return tab[l1][l2];
    }//b9
    
    bool run(){//b10
        return match();
    }//b10

};//b1

int main(){//b2
    string str1 = "****?*e*fg" , str2 = "abcdefg";
    Solution sol = Solution(str1 , str2);
    cout << sol.run() << endl;
    return 0;
}//b2






