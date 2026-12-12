class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;
        int secMaxi = 0;

        for(int i = 0; i < n; i++) {
            int val = abs(nums[i]);

            if(val >= maxi) {
                secMaxi = maxi;
                maxi = val;
            }
            else if(val > secMaxi) {
                secMaxi = val;
            }
        }

        return 100000LL * maxi * secMaxi;
    }
};