class Solution {
public:
    string replaceDigits(string s) {
        int l=s.size();
        for(int i=1;i<l;i=i+2){
            s[i]=char(s[i-1]+(s[i]-'0'));
        }
        return s;
        
    }
};