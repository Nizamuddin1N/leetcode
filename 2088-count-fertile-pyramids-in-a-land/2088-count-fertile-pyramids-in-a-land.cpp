class Solution {
public:
    int count(vector<vector<int>> grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        for(int i = m - 2; i >= 0; i--) {
            for(int j = 1; j < n - 1; j++) {
                if(grid[i][j] == 1) {
                    grid[i][j] = 1 + min({
                        grid[i+1][j-1],
                        grid[i+1][j],
                        grid[i+1][j+1]
                    });

                    ans += grid[i][j] - 1;
                }
            }
        }
        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int ans = count(grid);
        reverse(grid.begin(), grid.end());
        ans += count(grid);
        return ans;
    }
};
