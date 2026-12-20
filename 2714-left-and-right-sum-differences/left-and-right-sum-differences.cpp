class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        vector<int> ans;
        vector<int> l;
        vector<int> r;
        int suml=0;
        int sumr=0;
        for(auto it : nums){
           l.push_back(suml);
           suml+=it;
        }
        for(int i =nums.size()-1;i>=0;i--){
            r.push_back(sumr);
            sumr+=nums[i];
            
        }
        reverse(r.begin(),r.end());
        int i=0;
        for(auto it : nums){
           ans.push_back(abs(l[i]-r[i]));
           i++;
        }
        return ans;
    }
};