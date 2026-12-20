class Solution {
public:
    bool isPossibleToSplit(vector<int>& nums) {
        map<int,int> mpp;
        for(auto it : nums){
            mpp[it]++;
            if(mpp[it]>=3){
                return false;
            }
        }
        return true;
       
    }
};