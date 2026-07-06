class Solution {//b1
public:
    int longestCommonSubsequence(string text1, string text2) {//b1
        return lcs(text1, text2);

    }//b2

    int lcs(string str1 , string str2){//b3
        str1 = " " + str1;
        str2 = " " + str2;
        int len1 = str1.length();
        int len2 = str2.length();
        
        vector<int> prev(len2,0) , curr(len2,0);


        for(int i = 1 ; i < len1; ++i){//b4
                                       
                curr = vector<int>(len1 , 0);

                for(int j = 1 ; j < len2 ; ++j){//b5

	                if(str1[i] == str2[j]) curr[j] = 1 + prev[j-1];
	                else curr[j] = max(prev[j] , curr[j - 1]);

                }//b5
                prev = curr;

        }//b4
        

        return prev[len2];


    }//b3

};//b1
