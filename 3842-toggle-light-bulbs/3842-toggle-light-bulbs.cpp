class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int cnt[101] = {0};

        for (int i = 0; i < bulbs.size(); i++) {
            cnt[bulbs[i]]++;
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (cnt[i] % 2 == 1) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};