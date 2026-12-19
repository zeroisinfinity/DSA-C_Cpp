#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), comp);

        int cut = 0;
        int end = INT_MIN;

        for (vector<int>& vec : intervals) {
            if (vec[0] < end)
                cut++;
            else
                end = vec[1];
        }

        return cut;
    }

    static bool comp(const vector<int>& v1, const vector<int>& v2) {
        return v1[1] < v2[1];
    }
};

int main() {
    vector<vector<int>> intervals = {
        {1, 2},
        {2, 3},
        {3, 4},
        {1, 3}
    };

    Solution soln;

    cout << "Minimum intervals to remove: "
         << soln.eraseOverlapIntervals(intervals)
         << endl;

    return 0;
}
