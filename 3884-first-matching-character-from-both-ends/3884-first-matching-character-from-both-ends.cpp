class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i=1;
        while(i <=n/2+1){
            if(s[i-1] == s[n-i]){
                return i-1;
            }
            i++;
        }
        return -1;
    }
};