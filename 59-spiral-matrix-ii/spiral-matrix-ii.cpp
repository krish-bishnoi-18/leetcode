class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
       vector<vector<int>> ans(n, vector<int>(n));
        int up=0,down=n-1,right=n-1,left=0;
        int i=1;
        while(up<=down && right>=left){
            int j=up,k=left;
            while(k<=right){
                ans[j][k]=i;
              k++;
              i++;
            }
            up++;
            j=up;
            k=right;
            while(j<=down){
                ans[j][k]=i;
                j++;
               i++;
            }
            right--;
            j=down;
            k=right;
            while(k>=left){
                ans[j][k]=i;
                k--;
               i++;
            }
            down--;
            j=down;
            k=left;
            while(j>=up){
                ans[j][k]=i;
                j--;
              i++;
            }
            left++;
        }
        return ans;
    }
};