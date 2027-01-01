class Solution {
public:
    bool checkplai(const string& s, int i, int j) {
        while (i <= j) {
            if (s[i] != s[j]) { 
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

    string longestPalindrome(string s) {
        int b = s.size() - 1;
        string pla;

        for (int i = 0; i < s.size(); i++) {
            for (int j = b; j >= i; j--) { 
                if (j - i + 1 <= pla.size()) {
                    break; 
                }
                if (checkplai(s, i, j)) {
                    pla = s.substr(i, j - i + 1); 
                    break; 
                }
            }
        }
        return pla;
    }
};
