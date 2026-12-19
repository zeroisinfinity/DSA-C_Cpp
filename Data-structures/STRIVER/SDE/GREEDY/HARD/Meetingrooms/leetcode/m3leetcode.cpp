#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <functional>
using namespace std;

class Solution {
public:
    vector<vector<int>> ele;
    vector<int> count;

    priority_queue<int, vector<int>, greater<int>> free;

    priority_queue<pair<long long, int>,
                   vector<pair<long long, int>>,
                   greater<pair<long long, int>>> busy;

    static bool comp(const vector<int>& v1, const vector<int>& v2) {
        return v1[0] < v2[0];
    }

    int mostBooked(int n, vector<vector<int>>& meetings) {
        ele = meetings;

        for (int i = 0; i < n; ++i) {
            free.push(i);
        }

        sort(ele.begin(), ele.end(), comp);

        count = vector<int>(n, 0);

        for (const auto& j : ele) {

            while (!busy.empty() && busy.top().first <= j[0]) {
                free.push(busy.top().second);
                busy.pop();
            }

            if (!free.empty()) {
                int roomid = free.top();
                free.pop();

                busy.push({j[1], roomid});
                count[roomid]++;
            }
            else {
                long long end = busy.top().first;
                int roomid = busy.top().second;

                busy.pop();

                busy.push({
                    end + (j[1] - j[0]),
                    roomid
                });

                count[roomid]++;
            }
        }

        auto max_el = max_element(count.begin(), count.end());

        int indx = distance(count.begin(), max_el);

        return indx;
    }
};

