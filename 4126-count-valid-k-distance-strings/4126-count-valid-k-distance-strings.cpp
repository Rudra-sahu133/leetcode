class Solution {
public:
    int countValidStrings(int n, int k) {
        long long ans = 1;
        for (int i=0 ; i<n ; i++) {
            if (i-k >= 0) {
                ans = (ans * 25) % 1000000007 ;
            }
            else {
                ans = (ans * 26) % 1000000007 ;
            }
        }
        return ans ;
    }
};