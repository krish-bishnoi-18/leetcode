class Solution {
public:
    int countElements(vector<int>& nums) {
        int count=0;
        sort(nums.begin(),nums.end());
        map<int,int> mpp;
        for(auto it : nums){
            mpp[it]++;
        }
        set<int> st;
        for(auto it : nums){
            st.insert(it);
        }
        vector<int> v;
        for(auto it : st){
            v.push_back(it);
        }
        for(int i =1;i<v.size()-1;i++){
            if(v[i]>v[i-1] && v[i]<v[i+1]){
                count+=mpp[v[i]];
            }
        }
        return count;
    }
};