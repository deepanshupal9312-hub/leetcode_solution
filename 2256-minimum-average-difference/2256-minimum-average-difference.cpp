class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long s = accumulate(nums.begin(), nums.end(), 0LL);
        long long a = 0, b, m = LLONG_MAX;
        int ind = 0, l = nums.size();
        for (int i = 0; i < l; i++) {
            a = a + nums[i];
            if (i == l - 1) {
                b = a / (i + 1);
            } else {
                b = abs(a / (i + 1) - (s - a) / (l - (i + 1)));
            }
            if (b < m) {
                m = b;
                ind = i;
            }
        }
        return ind;
    }
};
