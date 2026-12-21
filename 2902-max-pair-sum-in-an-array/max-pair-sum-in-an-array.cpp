class Solution {
public: 
     bool same(int a,int b){
        int maxdigit=INT_MIN;
        int maxdigit2=INT_MIN;
        while(a>0){
          int reminder=a%10;
          maxdigit=max(maxdigit,reminder);
          a/=10;
        }
        while(b>0){
           int reminder=b%10;
           maxdigit2=max(maxdigit2,reminder);
           b/=10;
        }
        return maxdigit==maxdigit2;
     }
     int maxSum(vector<int>& nums) {
        int maxi=-1;
        for(int i =0;i<nums.size()-1;i++){
            for(int j=i+1;j<nums.size();j++){
                if(same(nums[i],nums[j])){
                    maxi=max(maxi,nums[i]+nums[j]);
                }
            }
        }
        return maxi;
    }
};