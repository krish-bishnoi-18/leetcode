class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        set<vector<int>> st;
            while(st.find(nums)==st.end()){
            st.insert(nums);
            next_permutation(nums.begin(),nums.end());
            }
            for(auto it : st){
                ans.push_back(it);
            }
        return ans;
    }
};