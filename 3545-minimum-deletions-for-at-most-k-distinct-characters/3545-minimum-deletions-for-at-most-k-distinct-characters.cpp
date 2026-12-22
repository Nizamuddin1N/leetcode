class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26, 0);
        for(char ch:s){
            arr[ch-'a']++;
        }
        sort(arr.begin(), arr.end());
        int actualindex = 0;
        for(int i=0; i<26; i++){
            if(arr[i] != 0){
                actualindex = i;
                break;
            }
        }
        int actualsize = 26-actualindex;
        if(actualsize <= k){
            return 0;
        }
        int diff = actualsize - k;
        int ans = 0;
        for(int i=0; i<diff; i++){
            ans += arr[actualindex+i];
        }
        return ans;
    }
};