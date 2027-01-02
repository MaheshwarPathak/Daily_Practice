class Solution {
public:
    int secondHighest(string s) {
        int maxi1 = -1, maxi2 = -1;

        for(char ch : s){
            if(ch >= '0' && ch <= '9'){
                int d = ch - '0';
                if(d > maxi1){
                    maxi2 = maxi1;
                    maxi1 = d;
                }else if(d < maxi1 && d > maxi2){
                    maxi2 = d;
                }
            }
        }
        return maxi2;
    }
};