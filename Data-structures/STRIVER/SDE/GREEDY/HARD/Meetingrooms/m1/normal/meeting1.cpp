#include <iostream>
#include <vector>
#include <algorithm>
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

        static bool comp(const job& v1 , const job& v2){//b4
                    return v1.end < v2.end;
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
                    for(int i : ans){//b7
                        cout << i << endl;
                    }//b7
                    cout << endl;

        }//b5
        

        void seq(){//b6
                    int deadline;
                    ans.push_back(ele[0].id);
                    deadline = ele[0].end;
                    for(auto& j : ele){//b8
                            if(deadline <= j.start){//b11
                                    ans.push_back(j.id);
                                    deadline = j.end;                                    
                            }//b11
                            
                    }//b8
        }//b6
};//b1


int main(){//b7
        vector<int> id =    {1, 2, 3, 4, 5, 6};
        vector<int> start = {0, 3, 1, 5, 5, 8};
        vector<int> end =   {5, 4, 2, 9, 7, 9};

        Solution soln(id, start, end);
        soln.seq();
        soln.display();
        return 0;
}//b7

