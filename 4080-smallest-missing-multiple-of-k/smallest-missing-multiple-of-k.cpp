class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
       set<int> st;
       for(auto it : nums){
        st.insert(it);
       } 
       int i=k;
       while(1){
            if(st.find(i)==st.end()){
               return i;
            }
           i+=k;
       }
        return nums[nums.size()-1]+k;
    }
};