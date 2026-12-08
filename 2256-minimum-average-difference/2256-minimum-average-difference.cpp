class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long mini = INT_MAX;
        long long totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long  prefixSum = 0;
        long long ansIndex = 0;
        for(int i = 0; i < n; i++){
            prefixSum += nums[i];

            long long leftAvg = prefixSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : (totalSum - prefixSum) / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if(diff < mini){
                mini = diff;
                ansIndex = i;
            } 
        }
        return ansIndex;
    }
};