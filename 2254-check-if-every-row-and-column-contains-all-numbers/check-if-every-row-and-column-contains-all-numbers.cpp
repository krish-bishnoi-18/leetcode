class Solution {
public:
   bool checkrow(vector<int> nums){
       set<int> st;
       for(auto it :nums){
        st.insert(it);
       }
       return st.size()==nums.size();
   }
    
    bool checkValid(vector<vector<int>>& matrix) {
        for(int i =0;i<matrix.size();i++){
            if(!checkrow(matrix[i])){
                return false;
            }
        }
        for(int i =0;i<matrix[0].size();i++)
        {
         vector<int> v;
         for(int j=0;j<matrix.size();j++){
            v.push_back(matrix[j][i]);
         }
         if(!checkrow(v)){
            return false;
         }
        }        
        return true;
    }
};