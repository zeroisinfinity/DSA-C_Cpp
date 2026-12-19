#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:

    int findPlatform(vector<int>& arr, vector<int>& dep) {
        sort(arr.begin() , arr.end());
        sort(dep.begin() , dep.end());
        int cut = 0; 
        int maxcut = INT_MIN;
        int len = arr.size();
        int i = 0 , j = 0;
        
        while(i < len){
            if(arr[i] < dep[j]) {
                cut++; 
                i++;
            }
            else {
                cut--;
                j++;
            }
            maxcut = max(maxcut , cut);
        }
        return maxcut;
    }
};

int main() {
    vector<int> arr = {900, 940, 950, 1100, 1500, 1800};
    vector<int> dep = {910, 1200, 1120, 1130, 1900, 2000};

    Solution soln;

    cout << "Minimum platforms: "
         << soln.findPlatform(arr, dep)
         << endl;

    return 0;
}
