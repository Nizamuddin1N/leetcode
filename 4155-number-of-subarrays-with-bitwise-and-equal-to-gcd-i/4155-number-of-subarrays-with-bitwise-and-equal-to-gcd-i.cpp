// class Solution {
// public:
//     long long countSubarrays(vector<int>& nums) {
//         long long ans = 0;
//         int n = nums.size();
//         for(int i=0; i<n; i++){
//             int bitwiseAND = -1;
//             int numsgcd = 0;
//             for(int j=i; j<n; j++){
//                 bitwiseAND = bitwiseAND & nums[j];
//                 numsgcd = gcd(numsgcd, nums[j]);
//                 if(bitwiseAND == numsgcd){
//                     ans++;
//                 }
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        long long ans = 0;
        vector<array<int,3>>prev;

        for(int x : nums){
            vector<array<int,3>>cur;
            cur.push_back({x,x,1});

            for(auto &it : prev){
                int a = it[0] & x;
                int g = gcd(it[1],x);
                int cnt = it[2];

                if(cur.back()[0] == a && cur.back()[1] == g){
                    cur.back()[2] += cnt;
                }
                else{
                    cur.push_back({a,g,cnt});
                }
            }

            for(auto &it : cur){
                if(it[0] == it[1]){
                    ans += it[2];
                }
            }

            prev = cur;
        }

        return ans;
    }
};