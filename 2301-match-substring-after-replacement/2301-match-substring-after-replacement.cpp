class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = sub.size();
        unordered_map<char, unordered_set<char>> mp;
        for(auto &m : mappings) {
            mp[m[0]].insert(m[1]);
        }
        for(int i = 0; i <= s.size() - n; i++) {
            int j = 0;
            while(j < n) {
                if(sub[j] != s[i+j] && !mp[sub[j]].count(s[i+j])) break;
                j++;
            }
            if(j == n) return true;
        }
        return false;
    }
};