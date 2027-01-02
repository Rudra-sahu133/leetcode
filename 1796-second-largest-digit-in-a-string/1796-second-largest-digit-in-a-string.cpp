class Solution {
public:
    int secondHighest(string s) {
        int fm = -1 ;
        int sm = -1 ;

        int n = s.size() ;
        for (int i=0 ; i<n; i++) {
            if (s[i] >= '0' && s[i] <= '9'){
                int num = s[i] - '0' ;
                if (num < sm){
                    continue ;
                }
                if (num > fm) {
                    sm = fm ;
                    fm = num;
                }
                else if (num < fm && num > sm) {
                    sm = num;
                }
            }
        }

        return sm ;
    }
};