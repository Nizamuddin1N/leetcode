class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int cover = 0, ans = 0, next = 0;
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        for (int i = 0; i < n; i++) {
            cover += diff[i];
            if (cover == 0 && i >= next) {
                ans++;
                next = i + 3;
            }
        }
        return ans;
    }
};