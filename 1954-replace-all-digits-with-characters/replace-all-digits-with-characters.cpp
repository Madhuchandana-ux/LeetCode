class Solution {
public:
    string replaceDigits(string s) {
        string q = "";
        for (int i = 0; i < s.length(); i++) {
            if (i % 2 == 0) {
                q += s[i];
            } else {
                q += s[i - 1] + (s[i] - '0');
            }
        }
        return q;
    }
};