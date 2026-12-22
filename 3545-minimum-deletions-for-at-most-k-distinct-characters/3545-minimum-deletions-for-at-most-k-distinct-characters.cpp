class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(auto ch : s) {
            mp[ch]++;
        }

        int n = mp.size();

        if(n <= k) return 0;

        vector<int> freq;

        for(auto it : mp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;

        for(int i = 0; i < n - k; i++) {
            ans += freq[i];
        }

        return ans;
    }
};