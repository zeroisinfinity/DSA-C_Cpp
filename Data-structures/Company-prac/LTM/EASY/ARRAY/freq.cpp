class Solution {
public:
    int countFrequency(vector<int>& arr, int x) {
       int freq = 0;
       for(int ele : arr){
                if(ele == x) ++freq;
       }
    return freq;
    }
};
