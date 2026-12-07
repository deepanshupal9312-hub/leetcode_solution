class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=size(hamsters);
        int a=-1,b=-1,c=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                a=i;
                break;
            }
        }
        if(a==-1)
        return 0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                b=i;
                
            }
        }
        for(int i=a;i<=b;i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='B')
                continue;
                if(i<n && hamsters[i+1]=='.'){
                    hamsters[i+1]='B';
                    c++;
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    hamsters[i-1]='B';
                    c++;
                }
                else
                return -1;
                
            }
        }
        return c;
       
        
    }
};