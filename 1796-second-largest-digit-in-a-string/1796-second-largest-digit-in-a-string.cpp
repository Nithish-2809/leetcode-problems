class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        int maxi = -1;
        int second_maxi = -1;

        for(int i=0;i<n;i++) {
            if(s[i]>='0' && s[i]<='9') {
                if(s[i]-'0'>maxi) {
                    second_maxi = maxi;
                    maxi = s[i]-'0';
                }
                else if(s[i]-'0'>second_maxi && s[i]-'0'<maxi) {
                    second_maxi = s[i]-'0';
                }
            }
        }

    return second_maxi;
    }
};