class Solution {
public:
    vector<int> reverseArray(vector<int>& arr) {
       int len = arr.size();
       
       int i = 0 , j = len -1;
       while(i < j){
                swap(arr[i] , arr[j]);
                ++i;
                --j;
       }

    return arr;
    }
};
