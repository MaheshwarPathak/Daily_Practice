class Solution {
public:
    bool solve(int idx, vector<int>& nums, int target, vector<vector<int>>& dp){
        if(target == 0) return true;
        if(target < 0 || idx >= nums.size())
        return false;

        if(dp[idx][target] != -1) return dp[idx][target];
        int take = solve(idx + 1, nums, target - nums[idx], dp);

        int not_take = solve(idx + 1, nums, target, dp);
         
        return dp[idx][target] = take || not_take;
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int total_sum = accumulate(nums.begin(), nums.end(), 0);
        if(total_sum % 2 != 0) return false;
        
        int target = total_sum / 2;
        vector<vector<int>>dp(n, vector<int>(target + 1, -1));
        return solve(0, nums, target, dp);
    }
};