class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;

        int i = 0;
        string word = "";

        while(i < s.length()) {
            if(s[i] == ' ') {
                words.push_back(word);
                word = "";
            }
            else {
                word += s[i];
            }
            i++;
        }

        words.push_back(word);

        unordered_map<char, string> mp;
        unordered_map<string, char> rev;

        i = 0;

        if(pattern.length() != words.size()) return false;

        while(i < pattern.length()) {
            if(mp.find(pattern[i]) != mp.end()) {
                if(mp[pattern[i]] != words[i]) return false;
            }
            else {
                if(rev.find(words[i]) != rev.end()) return false;

                mp[pattern[i]] = words[i];
                rev[words[i]] = pattern[i];
            }

            i++;
        }

        return true;
    }
};