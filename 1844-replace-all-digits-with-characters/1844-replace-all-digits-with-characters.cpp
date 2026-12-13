class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        string res = "";

        for(int i=0;i<n;i++) {
            if(s[i]>='0' && s[i]<='9') continue;
            res += s[i];
            int digit = 0;
            if(i+1<n) {
                digit = s[i+1]-'0';
                res += char(s[i] + digit);
            }
        }

    return res;
    }
};