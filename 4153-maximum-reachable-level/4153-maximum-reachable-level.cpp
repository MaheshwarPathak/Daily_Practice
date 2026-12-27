class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans = x;

        if (x < 70) {
            int temp = (70 - x) * fastRate;

            if (temp > t) {
                return x + t / fastRate;
            }

            ans = 70;
            t -= temp;
        }

        ans += t / slowRate;

        return min(ans, 100);
    }
};