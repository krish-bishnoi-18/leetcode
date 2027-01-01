class Solution {
public:
    int romanToInt(string s) {
        int number=0;
        map<char,int> mpp;
        mpp['I']=1;
        mpp['V']=5;
        mpp['X']=10;
        mpp['L']=50;
        mpp['C']=100;
        mpp['D']=500;
        mpp['M']=1000;
        if(s.size()==1){
            return mpp[s[0]];
        }
        for(int i =0;i<s.size()-1;i++){
            if(mpp[s[i]]<mpp[s[i+1]]){
                number+=abs(mpp[s[i]]-mpp[s[i+1]]);
                i++;
            }
            else{
                number+=mpp[s[i]];
            }
        }
        if(mpp[s[s.size()-1]]<=mpp[s[s.size()-2]]){
            number+=mpp[s[s.size()-1]];
        }
        return number;
    }
};