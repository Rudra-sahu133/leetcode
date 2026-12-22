class Solution {
public:
    long long maxScore(int n, vector<vector<int>>& edges) {
        int m = edges.size() ;
        long long score = 2 ;
        int cnt = n ;
        score += 1LL * (n-1)*n ;
        score += 1LL * n*(n-2) ;
        cnt = cnt - 3 ;
        int i = n-1 ;
        while (cnt >= 1) {
            score += 1LL * i * cnt ;
            i-- ;
            cnt-- ;
        }

        if (m == n) return score  ;
        else return score - 2;
    
        return score ;
    }

};