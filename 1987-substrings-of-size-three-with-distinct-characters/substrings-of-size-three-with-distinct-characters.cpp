class Solution {
public:
    bool checkgood(string s,int i , int j){
        set<char> st;
        for(int a=i;a<j;a++){
            st.insert(s[a]);
        }
        return st.size()==3;
    }
    int countGoodSubstrings(string s) {
        if(s.size()<3){
            return 0;
        }
        int count=0;
       for(int i=0;i<=s.size()-3;i++){
            if(checkgood(s,i,i+3)){
                count++;
            }
       }
       return count;
    }
};