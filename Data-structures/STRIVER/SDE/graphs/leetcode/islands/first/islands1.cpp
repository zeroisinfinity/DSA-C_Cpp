#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;


class Solution{//b2
        public:
            vector<vector<int>> graph;
            vector<vector<int>> vis;
            set<vector<pair<int,int>>> shapes;
            int row , col;

            Solution(vector<vector<int>>& g){//b4
                    graph = g;
                    row = g.size();
                    col = g[0].size();
                    vis = vector(row , vector<int>(col , 0));

            }//b4

            int countshapes(){//b3
                    
                    for(int i = 0 ; i < row ; ++i){//b5
                                for(int j = 0 ; j < col ; ++j){//b6
                                            vector<pair<int,int>> shape;
                                            int node = graph[i][j];
                                            if(!vis[i][j] && node){//b7
                                                        vis[i][j] = 1;
                                                        shape.push_back({0,0});
                                                        dfs(i,j,i,j,shape);
                                                        shapes.insert(shape);

                                            }//b7

                                           
                                }//b6
                    }//b5
                    return shapes.size();
            }//b3
            
            void dfs(int r , int c , int x , int y , vector<pair<int,int>>& shape){//b8
                    int lr[] = {-1 , 1 , 0 , 0};
                    int du[] = {0 , 0 , -1 , 1};

                    for(int i = 0 ; i < 4 ; ++i){//b9
                                int nr = lr[i] + r;
                                int nc = du[i] + c;
                                
                                if(nr >= 0 && nr < row &&
                                   nc >= 0 && nc < col &&
                                   !vis[nr][nc] && graph[nr][nc]){//b10
                                            vis[nr][nc] = 1;
                                            shape.push_back({nr - x , nc - y});
                                            dfs(nr , nc , x , y , shape);
                                }//b10
                                
                    }//b9
            }//b8

};//b2

int main(){//b1
    vector<vector<int>> graph = { {1 , 1 , 0 , 1 , 0},
                                  {1 , 0 , 1 , 0 , 0},
                                  {0 , 0 , 0 , 0 , 1},
                                  {1 , 0 , 1 , 0 , 1},
                                  {1 , 1 , 1 , 0 , 1}
                                };

    Solution soln(graph);
    cout << soln.countshapes() << endl;
    return 0;
}//b1
