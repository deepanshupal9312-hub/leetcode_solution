class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int l = nums.size();
        int l2 = operations.size();
        
        vector<int> pos(1000001);
        for (int i = 0; i < l; i++) {
            pos[nums[i]] = i;
        }
        
        for (int i = 0; i < l2; i++) {
            int idx = pos[operations[i][0]]; 
            nums[idx] = operations[i][1];   
            pos[operations[i][1]] = idx;    
        }
        
        return nums;
    }
};
