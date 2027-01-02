class Solution {
private:
    void expand(const string& s, int left, int right, int& bestStart, int& bestLen) {
        int n = static_cast<int>(s.size());
        while (left >= 0 && right < n && s[left] == s[right]) {
            int currLen = right - left + 1;
            if (currLen > bestLen) {
                bestStart = left;
                bestLen = currLen;
            }
            --left;
            ++right;
        }
    }

public:
    string longestPalindrome(string s) {
        int n = static_cast<int>(s.size());
        if (n == 0) return "";

        int bestStart = 0;
        int bestLen = 1;

        for (int i = 0; i < n; ++i) {
            expand(s, i, i, bestStart, bestLen);     // odd-length palindromes
            expand(s, i, i + 1, bestStart, bestLen); // even-length palindromes
        }

        return s.substr(bestStart, bestLen);
    }
};