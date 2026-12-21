class Solution {
public:
    int minmax(vector<int>& num) {
        if (num.size() == 1) {
            return num[0];
        }
        
        vector<int> ans;
        for (int i = 0; i < num.size() / 2; i++) {
            if (i % 2 == 0) {
                ans.push_back(min(num[2 * i], num[2 * i + 1]));
            } else {
                ans.push_back(max(num[2 * i], num[2 * i + 1]));
            }
        }
        
        return minmax(ans);
    }

    int minMaxGame(vector<int>& nums) {
        return minmax(nums);
    }
};
