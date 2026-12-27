class Solution {
public:
    bool checkpre(string s, string s2) {
        if (s.size() < s2.size()) return false; 
        for (int i = 0; i < s2.size(); i++) {
            if (s[i] != s2[i]) {
                return false;
            }
        }
        return true;
    }

    int isPrefixOfWord(string sentence, string searchWord) {
        int pos = 1; 
        string word = "";
        sentence += ' '; 

        for (int i = 0; i < sentence.size(); i++) {
            if (sentence[i] != ' ') {
                word += sentence[i];
            } else {
                if (checkpre(word, searchWord)) {
                    return pos;
                }
                pos++; 
                word = "";
            }
        }
        return -1; 
    }
};
