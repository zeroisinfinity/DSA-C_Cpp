class Solution {
public:
    vector<int> moveZeros(vector<int>& arr) {
        int ptr = 0;

        for(int i = 0; i < arr.size(); ++i) {
            if(arr[i] != 0) {
                swap(arr[i], arr[ptr]);
                ++ptr;
            }
        }

        return arr;
    }   

    vector<int> moveZeros(vector<int>& arr) {
       int len = arr.size();
       int count = 0;
       auto i = arr.begin();
       while(i != arr.end()){
                if(*i == 0){
                        i = arr.erase(i);
                        ++count;
                }
                else ++i;
       }

       for(int i = 0 ; i < count ; ++i){
                arr.push_back(0);
       }
       return arr;
       
    }

};
