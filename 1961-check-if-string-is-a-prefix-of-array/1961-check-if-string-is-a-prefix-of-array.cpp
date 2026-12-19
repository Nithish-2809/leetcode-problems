class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        vector<string>prefixes;

        string ans = "";

        for(int i=0;i<n;i++) {
            ans = "";
            for(int j=0;j<=i;j++) {
                ans += words[j];
            }

            prefixes.push_back(ans);
        }

        for(auto it : prefixes) {
            if(s==it) return true;
        }

    return false;
    }
};