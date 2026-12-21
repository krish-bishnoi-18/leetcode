class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        map<int, int> mpp;
        for(int i = 0; i < nums.size(); i++) {
            mpp[nums[i]]++;
        }
        vector<int> ans;
        while(!mpp.empty()) {
            int mfrq = INT_MAX;
            int num = 0;
            for(auto it : mpp) {
                if(mfrq >= it.second) {
                    mfrq = it.second;
                    num = it.first;
                }
            }
            for(int i = 0; i < mfrq; i++) {
                ans.push_back(num);
            }
            mpp.erase(num);
        }
        return ans;
    }
};
