class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
       for(auto it: nums1){
        for(auto it2: nums2){
            if(it==it2){
                return it;
            }
        }
       }
       if (nums1[0]>nums2[0]){
             int a = nums2[0];
             int b = nums1[0];
             return a*10+b;
        }
        else{
             int a = nums2[0];
             int b = nums1[0];
             return b*10+a;
        }

    }
};