class Solution {
public:
    vector<int> findMinMax(vector<int>& arr) {
       vector<int> vec = {INT_MAX , INT_MIN};
       for(int ele : arr){
                if(ele < vec[0]) vec[0] = ele;
                if(ele > vec[1]) vec[1] = ele;
       }
    return vec;
    }
};
