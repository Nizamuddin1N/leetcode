class Solution {
public:
    int bulbSwitch(int n) {
        // vector<bool>bulbs(n, false);
        // for(int i=1; i<=n; i++){
        //     for(int j=i-1; j<n; j+=i){
        //         bulbs[j] =!bulbs[j];
        //     }
        // }
        // int ans =0;
        // for(bool x:bulbs){
        //     if(x==true){
        //         ans++;
        //     }
        // }
        // return ans;
        return sqrt(n);
    }
};