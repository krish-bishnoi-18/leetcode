class Solution {
public:
    int maximum69Number (int num) {
        string r=to_string(num);
        for(int i =0;i<r.size();i++){
            if(r[i]=='6'){
                r[i]='9';
                break;
            }
        }
        return stoi(r);

    }
};