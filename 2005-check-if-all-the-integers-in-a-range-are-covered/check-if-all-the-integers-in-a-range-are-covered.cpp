class Solution {
public:
    bool isCovered(vector<vector<int>>& ranges, int left, int right) {
         for(int i =left;i<=right;i++){
              int value=i;
              bool covered=false;
              for(int j=0;j<ranges.size();j++){
                 if(ranges[j][0]<=value && ranges[j][1]>=value){
                    covered=true;
                    break;
                 }
              }
              if(!covered){
                return false;
              }
         }
         return true;
    }
};