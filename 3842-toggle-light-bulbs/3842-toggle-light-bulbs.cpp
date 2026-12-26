class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int>maps;
        for(int bulb:bulbs){
            maps[bulb]++;
        }
        vector<int>ans;
        for(auto&mp:maps){
            if(mp.second%2 != 0){
                ans.push_back(mp.first);
            }
        }
        return ans;
    }
};