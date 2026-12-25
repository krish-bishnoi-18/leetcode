class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int> ans;
        set<int> st;
        for(int i =0;i<grid.size();i++){
            for(int j=0;j<grid[i].size();j++){
                if(st.find(grid[i][j])!=st.end()){
                    ans.push_back(grid[i][j]);
                }
                st.insert(grid[i][j]);
            }
        }
        int n =grid.size();
        for(int i =1;i<=n*n ;i++){
            if(st.find(i)==st.end()){
                ans.push_back(i);
            }
        }
        return ans;
    }
};