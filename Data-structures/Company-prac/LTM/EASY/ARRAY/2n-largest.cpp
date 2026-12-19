class Solution {
public:
    int secondLargest(vector<int>& arr) {
        int maxy1 = INT_MIN;
        int maxy2 = INT_MIN;
        for(int ele : arr){
                if(ele > maxy1){
                    maxy2 = maxy1;
                    maxy1 = ele;
                }
                else if(maxy1 != ele && ele > maxy2) maxy2 = ele;
        }
    return maxy2;
    }
};
