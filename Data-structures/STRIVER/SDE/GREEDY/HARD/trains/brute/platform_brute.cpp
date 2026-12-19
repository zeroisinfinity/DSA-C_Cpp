#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {//b1
public:

    int findPlatform(vector<int>& arr, vector<int>& dep) {//b2
        int cut = 0; 
        int maxcut = INT_MIN;
        int len = arr.size();
        for(int i = 0 ; i < len ; ++i){//b3
            cut = 1;
            for(int j = i + 1 ; j < len ; ++j){//b4
                    if( (arr[i] > arr[j] && dep[i] < dep[j]) 
                            ||
                        (arr[i] < arr[j] && dep[i] > dep[j])
                            ||
                        (dep[i] > arr[j] && dep[i] < dep[j])
                            ||
                        (arr[i] > arr[j] && dep[i] > dep[j])
                      ) 
                        cut++; 
                
                    else cut--;
                    
                    maxcut = max(maxcut , cut);
            }//b4
        }//b3

        return maxcut;
    }//b2
};//b1

int main() {
    vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};

    Solution soln;

    cout << "Minimum platforms: "
         << soln.findPlatform(arr, dep)
         << endl;

    return 0;
}
