
bool canDivide(int index, string str1, string str2) {

    string div = str2.substr(0, index + 1);

    if(str1.length() % div.length() != 0 ||
       str2.length() % div.length() != 0) {
        return false;
    }

    string s1 = "", s2 = "";

    while(s1.length() < str1.length()) {
        s1 += div;
    }

    while(s2.length() < str2.length()) {
        s2 += div;
    }

    return s1 == str1 && s2 == str2;
}

class Solution {
public:
    string gcdOfStrings(string str1, string str2) {

        int n = str2.length();

        for(int i = n - 1; i >= 0; i--) {

            if(canDivide(i, str1, str2)) {
                return str2.substr(0, i + 1);
            }
        }

        return "";
    }
};
