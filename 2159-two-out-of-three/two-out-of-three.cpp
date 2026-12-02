class Solution {
public:
    bool  num1(vector<int> nums,int a){
        for(int i=0;i<nums.size();i++){
            if(nums[i]==a){
                return true;
            }
        }
        return false;
    }
    bool  num2(vector<int> nums,int a){
        for(int i=0;i<nums.size();i++){
            if(nums[i]==a){
                return true;
            }
        }
        return false;
    }
    bool  num3(vector<int> nums,int a){
        for(int i=0;i<nums.size();i++){
            if(nums[i]==a){
                return true;
            }
        }
        return false;
    }
    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
          set<int> st;
          for(int i =0;i<nums1.size();i++){
            if(num2(nums2,nums1[i]) || num3(nums3,nums1[i])){
                st.insert(nums1[i]);
            }
          }
          for(int i =0;i<nums2.size();i++){
            if(num1(nums1,nums2[i]) || num3(nums3,nums2[i])){
                st.insert(nums2[i]);
            }
          }
          for(int i =0;i<nums3.size();i++){
            if(num1(nums1,nums3[i]) || num2(nums2,nums3[i])){
                st.insert(nums3[i]);
            }
          }
          vector<int> ans;
          for(auto it : st){
            ans.push_back(it);
          }
          return ans;
    }
};