class Solution {
public:
    string getPermutation(int n, int k) {
        vector<int> a;
        for (int i = 1; i <= n; i++) {
            a.push_back(i);
        }
        for (int i = 1; i < k; i++) {
            next_permutation(a.begin(), a.end());
        }
        string ans;
        for (int x : a) {
            ans.push_back(char('0' + x));
        }
        return ans;
    }
};