class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mpp;
        for (int i = 0; i < s.size(); i++) {
            mpp[s[i]]++;
        }
        int count = 0;
        while (mpp.size() > k) {
            int minfrq = INT_MAX;
            char minchar;
            for (auto it : mpp) {
                if (it.second < minfrq) {
                    minchar = it.first;
                    minfrq = it.second;
                }
            }
            count += minfrq;
            mpp.erase(minchar);
        }
        return count;
    }
};
