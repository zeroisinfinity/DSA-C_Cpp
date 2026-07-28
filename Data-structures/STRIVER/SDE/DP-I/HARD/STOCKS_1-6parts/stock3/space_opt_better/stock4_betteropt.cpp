class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int n = prices.size();
         array<array<int,3>,2> prev{}, curr{};

         for(int i = n - 1 ; i >= 0 ; --i){//b4 
                        curr = {};
                        for(int c =  1 ; c < 3 ; ++c){
                            curr[1][c] = max( 
                                        -prices[i] + prev[0][c] , 
                                        0 + prev[1][c] 
                                    );
      
                            curr[0][c] = max(
                                        prices[i] + prev[1][c-1],
                                        0 + prev[0][c]
                                    );
                        }
                        prev = curr;

        }//b4
        return prev[1][2];

    }
};
