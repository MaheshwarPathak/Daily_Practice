class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        vector<vector<vector<int>>>dp(n, vector<vector<int>>(m, vector<int>(m, 0)));

        for(int j1 = 0; j1 < m; j1++){
            for(int j2 = 0; j2 < m; j2++){
                if(j1 == j2){
                    dp[n - 1][j1][j2] = grid[n - 1][j1];
                }else{
                    dp[n - 1][j1][j2] = grid[n - 1][j1] + grid[n - 1][j2];
                }
            }
        }

        for(int i = n - 2; i >= 0; i--){
            for(int j1 = 0; j1 < m; j1++){
                for(int j2 = 0; j2 < m; j2++){
                    int cherries = 0;
                    if(j1 == j2){
                        cherries = grid[i][j1];
                    }else{
                        cherries = grid[i][j1] + grid[i][j2];
                    }
                    int maxi = -1e8;
                    for(int d1 = -1; d1 <= 1; d1++){
                        for(int d2 = -1; d2 <= 1; d2++){
                            int newR = j1 + d1;
                            int newC = j2 + d2;

                            if(newR >= 0 && newR < m && newC >= 0 &&  newC < m){
                                int future = dp[i + 1][newR][newC];
                                maxi = max(maxi, cherries + future);
                            }
                        }
                    }
                    dp[i][j1][j2] = maxi;
                }
            }
        }
        return dp[0][0][m - 1];
    }
};