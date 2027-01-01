class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        bool noZeros = true;

        if(n==1) return 0;

        for(int i=0;i<n;i++) {
            if(nums[i]==0) noZeros = false;
        }

        if(noZeros==true) return n-1;

        vector<int>pref(n,0);
        vector<int>suff(n,0);

        

        if(nums[0]==0) pref[0] = 0;
        if(nums[0]==1) pref[0] = 1;
        if(nums[n-1]==0) suff[n-1] = 0;
        if(nums[n-1]==1) suff[n-1] = 1;

        for(int i=1;i<n;i++) {
            if(nums[i]==1) {
                pref[i] = pref[i-1]+1;
            }
            else {
                pref[i] = 0;
            }
        }

        for(int i=n-2;i>=0;i--) {
            if(nums[i]==1) {
                suff[i] = suff[i+1]+1;
            }
            else {
                suff[i] = 0;
            }
        }

        

        int maxi = 0;

        for(int i=0;i<n;i++) {
            if(pref[i]==0) {
                if(i==0) {
                    maxi = max(maxi,suff[1]);
                }
                else if(i==n-1) {
                    maxi = max(maxi,pref[n-2]);
                }
                else {
                    maxi = max(maxi,pref[i-1]+suff[i+1]);
                }
            }
        }

    return maxi;
    }
};