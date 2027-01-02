class Solution {
public:
    int secondHighest(string s) {
        set<int>digit;
        int n=s.length();
        bool isdig = false;
        for(int i=0; i<n; i++){
            if(isdigit(s[i])){
                isdig = true;
                digit.insert(s[i]-'0');
            }
        }
        if(!isdig || digit.size() == 1){
            return -1;
        }
        digit.erase(prev(digit.end()));
        return *digit.rbegin();
        
    }
};