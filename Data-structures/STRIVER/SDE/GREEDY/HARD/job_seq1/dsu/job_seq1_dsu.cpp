#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

class Solution{//b1
    
    public:
        struct job{//b2
            int id;
            int deadline;
            int profit;
        };//b2

        vector<job> ele;
        vector<int> parent;

        int find(int x){
                    if(x<0) return -1;
                    if(parent[x] == x) return x;
                    return parent[x] = find(parent[x]);
        }

        static bool comp(const job& v1 , const job& v2){//b4
                    return v1.profit > v2.profit;
        }//b4

        Solution(vector<int>& id , vector<int>& deadline , vector<int>& profit){//b3
                    int len = id.size();
                    int max_deadline = 0;
                    for(int i = 0 ; i < len ; ++i){//b5
                            job j = {id[i] , deadline[i] , profit[i]};
                            ele.push_back(j);
                            max_deadline = max(max_deadline , j.deadline);
                    }//b5`
                    parent.resize(max_deadline + 1);
                    iota(parent.begin() , parent.end() , 0);
                    sort(ele.begin() , ele.end() , comp);
        }//b3

        void display(){//b5
                    for(const auto& j : ele){//b7
                        cout << j.id << " " << j.deadline << " " << j.profit << endl;
                    }//b7
                    cout << endl;
                    for(int i : parent){//b7
                        cout << i << endl;
                    }//b7
                    cout << endl;

        }//b5
        

        int seq(){//b6
                    int maxprofit = 0;
                    for(auto& j : ele){//b8
                       int slot = find(j.deadline);
                       if(slot == -1) continue;
                       maxprofit += j.profit;
                       parent[slot] = find(slot - 1);
                    }//b8
                    return maxprofit;
        }//b6
};//b1


int main(){//b7
        vector<int> id =       {6, 3, 4, 2, 5, 8, 1, 7};
        vector<int> deadline = {2, 6, 6, 5, 4, 2, 4, 2};
        vector<int> profit =   {80,70,65,60,25,22,20,10};

        Solution soln(id, deadline, profit);
        cout << "Max profit - " << soln.seq() << endl << endl;
        soln.display();
        return 0;
}//b7

