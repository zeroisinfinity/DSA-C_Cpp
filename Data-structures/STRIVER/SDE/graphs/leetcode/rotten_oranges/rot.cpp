class Solution {//b1
public:
    int orangesRotting(vector<vector<int>>& grid) {//b2

        int row = grid.size();
        int col = grid[0].size();

        queue < pair < pair < int , int > , int > > q;
        vector < vector < int > > vis(row , vector<int>(col));
        int frs = 0;

        for(int i = 0 ; i < row ; ++i){//b3

            for(int j = 0 ; j < col ; ++j){//b4

                    if(grid[i][j] == 2){//b5
                        q.push({ {i , j} , 0});
                        vis[i][j] = 2;
                    }//b5

                    else if(grid[i][j] == 1) frs++;

            }//b4

        }//b3

        int tm = 0;
        int ncol[] = {-1 , 1 , 0 , 0};
        int nrow[] = {0 , 0 , -1 , 1};


        while(!q.empty()){//b7

                   int r = q.front().first.first; 
                   int c = q.front().first.second;
                   int t = q.front().second;
                   tm = max(tm , t);
                   q.pop();

                   for(int i = 0 ; i < 4 ; ++i){//b8

                            int lr = c + ncol[i];
                            int du = r + nrow[i];

                            if(
                               lr >= 0              &&      lr < col         && 
                               du >= 0              &&      du < row         &&
                               vis[du][lr] == 0     &&      grid[du][lr] == 1
                               ){//b9
                                        q.push({{du , lr} , t + 1});
                                        vis[du][lr] = 2;
                                        frs--;
                               }//b9
                    }//b8
        }//b7

        return !frs ? tm : -1;
    }//b2
};//b1
