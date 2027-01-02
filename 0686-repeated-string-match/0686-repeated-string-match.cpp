class Solution {
public:
    int repeatedStringMatch(string a, string b) {
        int n = (b.size() + a.size() - 1) / a.size();

        string s = "";
        int cnt = n;
        while(n > 0){
            s += a;
            n--;
        }
        if(s.find(b) != string::npos){
            return cnt;
        }else{
            s = s + a;
            if(s.find(b) != string::npos){
                return cnt + 1;
            }else{
                return -1;
            }
        }
    }
};