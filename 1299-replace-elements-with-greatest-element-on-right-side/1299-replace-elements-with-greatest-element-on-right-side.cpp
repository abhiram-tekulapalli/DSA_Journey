class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int max;
        for(int i =arr.size()-1;i>=0;i--){
            int num =arr[i];
            if(i==arr.size()-1){
              arr[i]=-1;
            }
            else{
                arr[i]=max;
            }
            if(max<num){
              max=num;
            }
        }
        return arr;
    }
};