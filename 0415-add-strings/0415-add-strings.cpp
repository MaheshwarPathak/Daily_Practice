class Solution {
public:
    string addStrings(string num1, string num2) {
        string res = "";
        int i = num1.size() - 1, j = num2.size() - 1;
        int carry = 0;
        while(i >= 0 || j >= 0 || carry != 0){
            int sum1 = (i >= 0) ? num1[i] - '0' : 0;
            int sum2 = (j >= 0) ? num2[j] - '0' : 0;
            int sum = sum1 + sum2 + carry;
            carry = sum / 10;
            res += to_string(sum % 10);
            i--;
            j--;
        }
        reverse(res.begin(), res.end());
        return res;
    }
};