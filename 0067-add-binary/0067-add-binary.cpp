class Solution {
public:
    string addBinary(string a, string b) {
        string result = "";
        long long i = a.size() - 1, j = b.size() - 1;
        long long carry = 0;
        while(i >= 0 || j >= 0 || carry > 0){
            long long sum = carry;
            if(i >= 0){
                sum += a[i] - '0';
                i--;
            }
            if(j >= 0){
                sum += b[j] - '0';
                j--;
            }
            result.push_back((sum % 2) + '0');
            carry = sum / 2;
        }
        reverse(result.begin(), result.end());
        return result;
    }
};