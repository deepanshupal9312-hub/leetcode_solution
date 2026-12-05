class Solution {
public:
    string resultingString(string s) {
        int n=size(s);
        int i=0,d;

        while(i<n-1){
            d=abs(s[i]-s[i+1]);
            if(d==1 || d==25){
                s.erase(i,2);
                if(i>0)
                i--;
                
            }
            else{
                i++;
            } 
        }
        return s;
    }
};