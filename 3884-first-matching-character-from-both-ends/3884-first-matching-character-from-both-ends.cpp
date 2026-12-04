class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=size(s);
        int a=-1;
        for(int i=0;i<n-i;i++){
            if(s[i]==s[n-i-1]){
                a=i;
                break;
            }
        }
        return a;
    }
};