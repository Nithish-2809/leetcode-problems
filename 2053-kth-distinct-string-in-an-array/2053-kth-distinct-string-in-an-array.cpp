class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int cnt = 1;
        unordered_map<string,int>mp;
        int n = arr.size();

        for(int i=0;i<n;i++) {
            mp[arr[i]]++;
        }

        for(int i=0;i<n;i++) {
            if(mp[arr[i]]==1 && cnt==k) return arr[i];
            else if(mp[arr[i]]==1) cnt++;
        }

    return "";
    }
};