#include <iostream>
#include <vector>
#include <string>
#include <limits.h>

using namespace std;

class Solution{//b1
        public:
            string text;
            int len;
            vector<int> tab;
            vector<vector<bool>> ispalin;

            Solution(string str){//b2
                    text = str;
                    len = str.length();
                    tab = vector(len + 1 , 0);
                    ispalin = vector(len , vector<bool>(len,false));
            }//b2

            int part(int i){//b3
                    isPalindrome();
                    tab[len] = -1;
                    for(int i = len - 1; i >= 0 ; --i){//b13
                        int cost = 0 , mini = INT_MAX;
                        for(int j = i ; j < len ; ++j){//b4
                            if(ispalin[i][j]){//b11
                                    cost = tab[j+1] + 1;
                                    mini = min(mini,cost);
                            }//b11
                        }//b4
                        tab[i] = mini;
                    }//b13
                    return tab[0];
            }//b3

            void isPalindrome(){//b6
                    for(int i = len - 1 ; i >= 0; --i){//b7
                            for(int  j = i ; j < len ; ++j){//b8
                                    if(text[i] == text[j]){//b9
                                            if(j - i <= 2) ispalin[i][j] = true;
                                            else ispalin[i][j] = ispalin[i + 1][j - 1];
                                    }//b9
                            }//b8
                    }//b7
            }//b6
};//b1


int main(){//b12
           string palin = "bababcbadcede";
           Solution sol = Solution(palin);
           //cout << sol.isPalindrome(0,2) << endl;
           cout << sol.part(0) << endl;
           return 0;
}//b12



