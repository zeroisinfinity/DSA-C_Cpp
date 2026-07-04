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
             
            bool valid(){//b4
                    int mini = 0 , maxy = 0;
                    for(int i = 0 ; i < len ; ++i){//b5
                            if(par[i] == '('){//b6
                                    mini++;
                                    maxy++;
                            }//b6

                            else if(par[i] == ')'){//b7
                                    mini--;
                                    maxy--;
                            }//b7
                            
                            else{//b8
                                    mini--;
                                    maxy++;
                            }//b8

                            if(maxy < 0) return false;
                            if(mini < 0) mini = 0;
                    }//b5

                    return mini == 0;
            }//b4

};//b1

int main(){//b2
        string input = "))((";
        Solution sol = Solution(input);
        cout << sol.valid() << endl;
        return 0;
}//b2

