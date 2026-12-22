class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26, 0);
        for(char ch : s){
            freq[ch - 'a']++;
        }
        vector<int>ans;
        for(int i = 0; i < 26; i++){
            if(freq[i] > 0){
                ans.push_back(freq[i]);
            }
        }
        if(ans.size() <= k) return 0;
        sort(ans.begin(), ans.end());
        int res = 0;
        int remove = ans.size() - k;
        for(int i = 0; i < remove; i++){
            res += ans[i];
        }
        return res;
    }
};