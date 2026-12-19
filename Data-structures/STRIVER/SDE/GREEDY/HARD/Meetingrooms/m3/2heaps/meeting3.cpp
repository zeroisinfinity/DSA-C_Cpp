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
        vector<int> count;

        priority_queue<int , vector<int> , greater<int>> free;

        priority_queue<pair<int,int> , 
                       vector<pair<int,int>> , 
                       greater<pair<int,int>>
                       > busy;

        static bool comp(const job& v1 , const job& v2){//b4
                    return v1.start < v2.start;
        }//b4

        Solution(vector<int>& id , vector<int>& start , vector<int>& end , int rooms){//b3
                    int len = id.size();
                    for(int i = 0 ; i < len ; ++i){//b5
                            job j = {id[i] , start[i] , end[i]};
                            ele.push_back(j);
                    }//b5

                    for(int i = 0 ; i < rooms ; ++i) free.push(i);

                    sort(ele.begin() , ele.end() , comp);
                    count = vector(rooms,0);
        }//b3

        void display(){//b5
                    for(const auto& j : ele){//b7
                        cout << j.id << " " << j.start << " " << j.end << endl;
                    }//b7
                    cout << endl;

        }//b5
        

        int seq(){//b6
                    for(const auto& j : ele){//b8
            
                            while(!busy.empty() && busy.top().first <= j.start) {//b13
                                free.push(busy.top().second);
                                busy.pop();
                                //busy.push({j.end, busy.top().second});
                            }//b13
                            if(!free.empty()){//b14
                                busy.push({j.end,free.top()});
                                count[free.top()]++;
                                free.pop();
                                continue;
                            }//b14
                            else{//b15
                                    int end = busy.top().first;
                                    int roomid = busy.top().second;

                                    busy.pop();

                                    busy.push({end + (j.end - j.start), roomid});

                                    count[roomid]++;                            
                            }//b15


                            
                    }//b8
                    auto max_el = max_element(count.begin() , count.end());
                    int indx = distance(count.begin() , max_el);
                    return indx;
        }//b6
};//b1


int main(){//b7
        vector<int> id =    {1, 2, 3, 4, 5};
        vector<int> start = {1, 2, 3, 4, 6};
        vector<int> end =   {20,10,5, 9, 8};

        Solution soln(id, start, end , 3);
        cout << soln.seq() << endl;
        soln.display();
        return 0;
}//b7



