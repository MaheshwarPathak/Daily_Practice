class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();
        int low = matrix[0][0];
        int high = matrix[n - 1][n - 1];

        while(low < high){
            int mid = low + (high - low) / 2;
            int cnt = 0;
            int i = n - 1;
            int j = 0;

            while(i >= 0 && j < n){
                if(matrix[i][j] <= mid){
                    cnt += i + 1;
                    j++;
                }else{
                    i--;
                }
            }
            if(cnt < k){
                low = mid + 1;
            }else{
                high = mid;
            }
        }
        return low;
    }
};