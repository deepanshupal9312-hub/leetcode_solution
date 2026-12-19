class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a="";
        int l=words.size();
        for(int i=0;i<l;i++){
            a=a+words[i];
            if(a==s)
            return true;
        }
        return false;

        
    }
};