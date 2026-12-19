#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        vector<vector<int>> ans;
        
        for (vector<int>& vec : intervals) {
            if (vec[1] < newInterval[0])
                ans.push_back(vec);
            else if (vec[0] > newInterval[1]) {
                ans.push_back(newInterval);
                newInterval = vec;
            }
            else {
                newInterval[0] = min(newInterval[0], vec[0]);
                newInterval[1] = max(newInterval[1], vec[1]);
            }
        }

        ans.push_back(newInterval);
        return ans;
    }
};

int main() {
    vector<vector<int>> intervals = {
        {1, 3},
        {6, 9}
    };

    vector<int> newInterval = {2, 5};

    Solution soln;

    vector<vector<int>> ans =
        soln.insert(intervals, newInterval);

    for (vector<int>& vec : ans) {
        cout << "[" << vec[0] << ", " << vec[1] << "] ";
    }

    cout << endl;

    return 0;
}
