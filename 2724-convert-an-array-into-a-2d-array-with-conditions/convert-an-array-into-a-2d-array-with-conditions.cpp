class Solution {
public:
    bool empty(map<int,int> &mpp){
        for(auto& it : mpp){
            if(it.second!=0){
                return false;
            }
        }
        return true;
    }
    vector<vector<int>> findMatrix(vector<int>& nums) {
        map<int,int> mpp;
        for(int i =0;i<nums.size();i++){
            mpp[nums[i]]++;
        }
        vector<vector<int>> ans1;
        while(!empty(mpp)){
            vector<int> ans;
            for(auto& it : mpp){
                if(it.second!=0){
                    ans.push_back(it.first);
                    it.second--;
                }
            }
            ans1.push_back(ans);
        }
        return ans1;
    }
};