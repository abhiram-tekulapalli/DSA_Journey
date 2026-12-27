class Solution {
public:
    int findLucky(vector<int>& arr) {
        map<int,int>mp;
        for(int num:arr){
            mp[num]++;
        }
        int found=0;
        int lucky;
        for(auto it:mp){
            if(it.first==it.second){
                lucky=it.first;
                found=1;
            }
        }
        if(found==0){
            return -1;
        }
        return lucky;
    }
};