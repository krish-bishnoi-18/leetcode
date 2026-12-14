class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        if(nums.size()==1) {
            vector<vector<int>> ans;
            ans.push_back(nums);
            return ans;
        }
        set<vector<int>> ans;
        while(ans.find(nums)==ans.end()){
            ans.insert(nums);
            next_permutation(nums.begin(),nums.end());
        }
        vector<vector<int>> ans1;
        for(auto it : ans){
            ans1.push_back(it);
        }
        return ans1;
    }
};