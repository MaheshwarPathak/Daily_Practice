class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<int>pos[26];

        for(int i = 0; i < t.size(); i++){
            pos[t[i] - 'a'].push_back(i);
        }

        vector<int>cnt(26, 0);
        long long ans = 0;

        for(int i = 0; i < s.size(); i++){
            int ch = s[i] - 'a';

            int j = pos[ch][cnt[ch]];
            ans += abs(i - j);
            cnt[ch]++;
        }
        return ans;
    }
};