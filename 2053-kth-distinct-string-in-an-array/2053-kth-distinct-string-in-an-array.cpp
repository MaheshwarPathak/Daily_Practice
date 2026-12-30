class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>freq;
        for(int i = 0; i < arr.size(); i++){
            freq[arr[i]]++;
        }
        int cnt = 0;
        for(auto x : arr){
            if(freq[x] == 1){
                cnt++;
                if(cnt == k)
                    return x;
            }
        }
        return "";
    }
};