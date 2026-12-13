class Solution {
public:
    vector<vector<int>> sortMatrix(vector<vector<int>>& grid) {
        if(grid.size()==0){
            return grid;
        }
        int n = grid.size();
        for(int i = 0; i < n; i++){
            int j = i, k = 0;
            vector<int> ans;
            while(j < n && k < grid[i].size()){
                ans.push_back(grid[j][k]);
                j++;
                k++;
            }
            sort(ans.rbegin(), ans.rend());
            j = i;
            k = 0;
            int f = 0;
            while(j < n && k < grid[i].size()){
                grid[j][k] = ans[f];
                f++;
                j++;
                k++;
            }
        }
        for(int i = 1; i < n; i++){
            int j = 0, k = i;
            vector<int> ans;
            while(j < n && k < grid[j].size()){
                ans.push_back(grid[j][k]);
                j++;
                k++;
            }
            sort(ans.begin(), ans.end());
            j = 0;
            k = i;
            int f = 0;
            while(j < n && k < grid[j].size()){
                grid[j][k] = ans[f];
                f++;
                j++;
                k++;
            }
        }

        return grid;
    }
};