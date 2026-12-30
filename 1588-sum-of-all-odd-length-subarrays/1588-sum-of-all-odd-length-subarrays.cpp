class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n=arr.size();
        int rsum=0;
        int oddsum=0;
        for(int i =0;i<n;i++){
            int currentsum=0;
            for(int j=i;j<n;j++){
               currentsum+=arr[j];
               if((j-i+1)%2==1){
                 oddsum+=currentsum;
               }
            }
        }
        return oddsum;
    }
};