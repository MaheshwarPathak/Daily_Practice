class Solution {
public:
    vector<int> getRow(int rowIndex) {
        int n = rowIndex + 1;
        vector<vector<int>>dp(n);
        for(int i = 0; i < n; i++){
            dp[i].resize(i + 1, 1);
            dp[i][0] = 1;
            dp[i][i] = 1;

            for(int j = 1; j < i; j++){
                dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j]; 
            }
        }
        return dp[rowIndex];
    }
};