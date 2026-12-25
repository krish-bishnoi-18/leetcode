class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        map<int,int> mpp;
        for(auto it : arr1){
            mpp[it]++;
        }
        vector<int> ans;
        for(int i =0;i<arr2.size();i++){
             int j=0;
             while(j<mpp[arr2[i]]){
                ans.push_back(arr2[i]);
                j++;
             }
             mpp.erase(arr2[i]);
        }
        for(auto it : mpp){
            int j=0;
            while(j<it.second){
                ans.push_back(it.first);
                j++;
            }
        }
        return ans;
    }
};