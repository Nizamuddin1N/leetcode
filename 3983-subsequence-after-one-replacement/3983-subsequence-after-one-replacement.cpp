
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int i = 0, j = 0;

        for (char c : t) {
            j = max(j + (j < s.size() && s[j] == c), i + 1);
            if (j >= s.size()) return true;
            if (i < s.size() && s[i] == c) i++;
        }

        return false;
    }
};
