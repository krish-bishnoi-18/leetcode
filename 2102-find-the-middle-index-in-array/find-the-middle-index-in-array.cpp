class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        if(nums.size()==1){
            return 0;
        }
        for(int i =0;i<nums.size();i++){
            int suml=0;
            for(int j=0;j<i;j++){
               suml+=nums[j];
            }
            int sum2=0;
            for(int j=i+1;j<nums.size();j++){
                sum2+=nums[j];
            }
            if(suml==sum2){
                return i;
            }
        }
        return -1;
    }
};