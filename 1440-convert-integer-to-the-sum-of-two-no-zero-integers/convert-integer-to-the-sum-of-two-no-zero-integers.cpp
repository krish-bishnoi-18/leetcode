class Solution {
public:
    bool check(int a){
        int num=a;
        while(num>0){
            int reminder=num%10;
            if(reminder==0){
                return false;
            }
            num/=10;
        }
        return true;
    }
    vector<int> getNoZeroIntegers(int n) {
        vector<int> ans;
        for(int i =1;i<n;i++){
            if(check(i) && check(n-i)){
                ans.push_back(i);
                ans.push_back(n-i);
                break;
            }
        }
        return ans;
    }
};