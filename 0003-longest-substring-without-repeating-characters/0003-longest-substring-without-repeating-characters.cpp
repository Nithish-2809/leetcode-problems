
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
      int n = s.length();
      int maxLen = 0;
      int l = 0;
      int r = 0;
      unordered_map<int,int>freqMap;

      while(r<n) {
        freqMap[s[r]]++;

        while(freqMap[s[r]]>1) {
            freqMap[s[l]]--;
            l++;
        }

        maxLen = max(maxLen,r-l+1);

        r++;
      }

      return maxLen;
    }
};