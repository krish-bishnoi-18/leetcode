class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        
        set<int> st;
        for(int i =0;i<arr.size();i++){
           st.insert(arr[i]);
        }
        vector<int> arra;
        for(auto it : st){
            arra.push_back(it);
        }
        sort(arra.begin(),arra.end());
        map<int,int> mpp;
        int i =1;
        for(auto it : arra){
            mpp[it]=i;
            i++;
        }
        vector<int> rank;
        for(int i =0;i<arr.size();i++){
            rank.push_back(mpp[arr[i]]);
        }
        return rank;
    }
};