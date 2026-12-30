class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string> ones;
        
        for (int i = 0; i < arr.size(); i++) {
            bool isDistinct = true;
            
            for (int j = 0; j < arr.size(); j++) {
                if (i != j && arr[i] == arr[j]) {
                    isDistinct = false;
                    break;
                }
            }
            
            if (isDistinct) {
                ones.push_back(arr[i]);
            }
        }
        
        if (k <= ones.size()) {
            return ones[k - 1];
        }
        
        return "";
    }
};
