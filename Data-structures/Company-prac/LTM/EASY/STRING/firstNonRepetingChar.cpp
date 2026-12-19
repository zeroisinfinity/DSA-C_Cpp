class Solution {
public:
    char firstNonRepeating(string& s) {
       map<char,int> dict;
       
       for(char c : s)
                ++dict[c];

       for(char c : s)
                if(dict[c] < 2) return c;
        

       return '#';

    }
};
