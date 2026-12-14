class Solution {
public:
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();

        // 1. Diagonals starting from the leftmost column (row = i, col = 0)
        for (int i = 0; i < m; i++) {
            int r = i, c = 0;
            vector<int> ans;
            while (r < m && c < n) {
                ans.push_back(mat[r][c]);
                r++;
                c++;
            }
            sort(ans.begin(), ans.end());
            r = i;
            c = 0;
            while (r < m && c < n) {
                mat[r][c] = ans[c];
                r++;
                c++;
            }
        }

        // 2. Diagonals starting from the topmost row (row = 0, col = i)
        // Starting at i = 1 since (0, 0) was already sorted above
        for (int i = 1; i < n; i++) {
            int r = 0, c = i;
            vector<int> ans;
            while (r < m && c < n) {
                ans.push_back(mat[r][c]);
                r++;
                c++;
            }
            sort(ans.begin(), ans.end());
            r = 0;
            c = i;
            while (r < m && c < n) {
                mat[r][c] = ans[r];
                r++;
                c++;
            }
        }

        return mat;
    }
};