class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        vector<int> ans;
        int i =0;
        for(auto it : words){
            for(auto s: it){
                if(s==x){
                    ans.push_back(i);
                    break;
                }
            }
            i++;
        }
        return ans;
    }
};