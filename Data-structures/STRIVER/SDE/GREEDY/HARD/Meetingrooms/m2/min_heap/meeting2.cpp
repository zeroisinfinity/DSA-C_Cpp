#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <functional>
using namespace std;

class Solution{//b1
    
    public:
        struct job{//b2
            int id;
            int start;
            int end;
        };//b2

        vector<job> ele;
        vector<int> ans;
        priority_queue<int , vector<int> , greater<int>> pq;

        static bool comp(const job& v1 , const job& v2){//b4
                    return v1.start < v2.start;
        }//b4

        Solution(vector<int>& id , vector<int>& start , vector<int>& end){//b3
                    int len = id.size();
                    for(int i = 0 ; i < len ; ++i){//b5
                            job j = {id[i] , start[i] , end[i]};
                            ele.push_back(j);
                    }//b5
                    sort(ele.begin() , ele.end() , comp);
        }//b3

        void display(){//b5
                    for(const auto& j : ele){//b7
                        cout << j.id << " " << j.start << " " << j.end << endl;
                    }//b7
                    cout << endl;
                    auto temp = pq;

                    while (!temp.empty()) {
                            cout << temp.top() << " ";
                            temp.pop();
                    }
                    cout << endl;

        }//b5
        

        int seq(){//b6
                    for(const auto& j : ele){//b8
                            if(!pq.empty() && pq.top() <= j.start) {
                                pq.pop();
                            }
                            pq.push(j.end);
                    }//b8
                    return pq.size();
        }//b6
};//b1


int main(){//b7
        vector<int> id =    {1, 2, 3, 4, 5, 6};
        vector<int> start = {0, 3, 1, 5, 5, 8};
        vector<int> end =   {5, 4, 2, 9, 7, 9};

        Solution soln(id, start, end);
        cout << soln.seq() << endl;
        soln.display();
        return 0;
}//b7


