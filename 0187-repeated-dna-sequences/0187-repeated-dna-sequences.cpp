class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int n = s.size();
        unordered_map<string, int>freq;
        vector<string>ans;

        for(int i = 0; i <= n - 10; i++){
            string str = s.substr(i, 10);
            freq[str]++;
        }

        for(auto x : freq){
            if(x.second > 1){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};