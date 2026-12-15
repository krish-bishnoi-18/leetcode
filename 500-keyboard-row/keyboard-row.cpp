class Solution {
public: 
    bool checkline(string &s, unordered_set<char> &line) {
        for (char c : s) {
            if (line.find(tolower(c)) == line.end()) {
                return false;
            }
        }
        return true;
    }

    vector<string> findWords(vector<string>& words) {
        unordered_set<char> st1 = {'q','w','e','r','t','y','u','i','o','p'};
        unordered_set<char> st2 = {'a','s','d','f','g','h','j','k','l'};
        unordered_set<char> st3 = {'z','x','c','v','b','n','m'};
        
        vector<string> ans;
        for (int i = 0; i < words.size(); i++) {
            char firstChar = tolower(words[i][0]);
            bool yes = false;
            
            if (st1.find(firstChar) != st1.end()) {
                yes = checkline(words[i], st1);
            } else if (st2.find(firstChar) != st2.end()) {
                yes = checkline(words[i], st2);
            } else {
                yes = checkline(words[i], st3);
            }
            
            if (yes) {
                ans.push_back(words[i]);
            }
        }
        return ans;
    }
};
