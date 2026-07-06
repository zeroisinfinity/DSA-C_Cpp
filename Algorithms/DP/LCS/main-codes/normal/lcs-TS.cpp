class Solution {//b1
public:
    int longestCommonSubsequence(string text1, string text2) {//b1

        int len1 , len2;
        len1 = text1.length();
        len2 = text2.length();

        vector<vector<int>> tab = vector(len1 + 1 , vector<int>(len2 + 1 , 0));

        return lcs(tab,text1,text2,len1,len2);

    }//b2

    int lcs(vector<vector<int>> tab , string str1 , string str2 , int len1 , int len2){//b3

        str1 = " " + str1;
        str2 = " " + str2;

        for(int i = 1 ; i <= len1; ++i){//b4

                for(int j = 1 ; j <= len2 ; ++j){//b5

	                if(str1[i] == str2[j]) tab[i][j] = 1 + tab[i-1][j-1];
	                else tab[i][j] = max(tab[i - 1][j] , tab[i][j - 1]);

                }//b5

        }//b4
        return tab[len1][len2];
    }//b3

};//b1
