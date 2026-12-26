class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int maxLength = 0;
        int n = arr.size();
        int i = 1;

        while (i < n) {
            int up = 0, down = 0;

            while (i < n && arr[i] > arr[i - 1]) {
                up++;
                i++;
            }
            while (i < n && arr[i] < arr[i - 1]) {
                down++;
                i++;
            }

            if (up > 0 && down > 0) {
                maxLength = max(maxLength, up + down + 1);
            }
            if (up == 0 && down == 0) {
                i++;
            }
        }

        return maxLength;
    }
};
