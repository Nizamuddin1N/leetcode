class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int>freq(n+1, 0);
        int minPrice = INT_MAX;
        for(auto&it: items){
            freq[it[0]]++;
            minPrice = min(minPrice, it[1]);
        }
        vector<int>cnt(n+1, 0);
        for(int i=1; i<=n; i++){
            for(int j=i; j<=n; j+=i){
                cnt[i] += freq[j];
            }
        }
        vector<pair<int, int>>candidates;
        for(auto &it:items){
            int factor = it[0];
            int price = it[1];
            int freeItems = cnt[factor]-1;
            if(freeItems>0 && price < 2*minPrice){
                candidates.push_back({price, freeItems});
            }
        }
        sort(candidates.begin(), candidates.end());
        long long ans = 0;
        long long remaining = budget;
        for(auto &[price, freeItems]:candidates){
            long long take = min((long long)freeItems, remaining/price);
            ans += 2*take;
            remaining -= take*price;
        }
        ans += remaining/minPrice;
        return ans;
    }
};