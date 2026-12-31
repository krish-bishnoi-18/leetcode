class Solution {
public:
    string defangIPaddr(string address) {
        string s=address;
        string ans="";
        for(int i =0;i<address.size();i++){
            if(s[i]!='.'){
                ans+=s[i];
            }
            else{
               ans+="[.]";
            }
        }
        return ans;
    }
};