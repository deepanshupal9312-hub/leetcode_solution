class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int i,j;
        long long sum=0;
        int l=nums.size();
        for(i=0;i<l;i++){
            int mi=nums[i];
            int ma=nums[i];
            for(j=i;j<l;j++){
                mi=min(mi,nums[j]);
                ma=max(ma,nums[j]);
                sum+=(ma-mi);
            }
            

        }
        return sum;
    }
};