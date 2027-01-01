class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        string ans = "";
        unordered_map<char, int>freq;
        for(int i = 0; i < n; i++){
            freq[s[i]]++;
        }
        vector<vector<int>>buckets(n + 1);
        for(auto& [ch, count] : freq){
            buckets[count].push_back(ch);
        }

        for(int count = n; count >= 1; count--){
            for(char ch : buckets[count]){
                ans.append(count, ch);
            }
        }
        return ans;
    }
};