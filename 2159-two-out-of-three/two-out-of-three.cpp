class Solution {
public:
    bool exists(const vector<int>& nums, int target) {
        for (int x : nums) {
            if (x == target) return true;
        }
        return false;
    }

    vector<int> twoOutOfThree(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3) {
        set<int> st;

        for (int x : nums1) {
            if (exists(nums2, x) || exists(nums3, x)) {
                st.insert(x);
            }
        }
        for (int x : nums2) {
            if (exists(nums1, x) || exists(nums3, x)) {
                st.insert(x);
            }
        }
        for (int x : nums3) {
            if (exists(nums1, x) || exists(nums2, x)) {
                st.insert(x);
            }
        }

        return vector<int>(st.begin(), st.end());
    }
};
