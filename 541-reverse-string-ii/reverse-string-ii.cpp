class Solution {
public:
    string reverseStr(string s, int k) {
        string ans="";
        for(int i =0;i<s.size();){
           int j=i;
           string ans1="";
           for(int j=0;j<k && i < s.size();j++){
            ans1+=s[i];
            i++;
           }
          reverse(ans1.begin(),ans1.end());
          ans+=ans1;
         string ans2="";
          for(int j=0;j<k && i<s.size();j++){
            ans2+=s[i];
            i++;
          }
        ans+=ans2;
          
        }
        return ans;
    }
};