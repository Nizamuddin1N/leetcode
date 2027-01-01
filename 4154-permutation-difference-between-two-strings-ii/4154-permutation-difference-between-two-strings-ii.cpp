class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>>mpS;
        auto insertSortedS = [&](char ch, int x){
            auto &v = mpS[ch];
            auto it = lower_bound(v.begin(),v.end(),x);
            v.insert(it,x);
        };
        unordered_map<char, vector<int>>mpT;
        auto insertSortedT = [&](char ch, int x){
            auto &v = mpT[ch];
            auto it = lower_bound(v.begin(),v.end(),x);
            v.insert(it,x);
        };
        for(int i=0; i<s.length(); i++){
            insertSortedS(s[i], i);
            insertSortedT(t[i], i);
        }
        long long ans =0;
        for(auto& it:mpS){
            int key = it.first;
            vector<int>&arr1 = it.second;
            vector<int>&arr2 = mpT[key];
            for(int i=0; i<arr1.size(); i++){
                ans += abs(arr1[i] - arr2[i]);
            }
        }
        return ans;
    }
};