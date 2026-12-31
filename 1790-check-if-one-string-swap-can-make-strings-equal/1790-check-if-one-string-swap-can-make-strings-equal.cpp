class Solution {
public:
    bool areAlmostEqual(string s1, string s2) {
        int n = s1.size() ;
        int cnt = 0;
        int k = -1 ;
        int l = -1 ;
        if (s1 == s2)return true ;
        for (int i=0 ; i<n ; i++) {
            if (s1[i] == s2[i]){

            }
            else {
                if (l == -1){
                    l = i;
                }
                else if (k == -1){
                    k = i;
                }
                cnt++ ;
            }
        }

        if (cnt != 2){
            return false ;
        }
        if (s1[l] == s2[k] && s1[k] == s2[l]){
            return true ;
        }
        return false;
    }
};