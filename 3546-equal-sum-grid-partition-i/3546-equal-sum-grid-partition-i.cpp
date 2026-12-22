class Solution {
public:
    bool canPartitionGrid(vector<vector<int>>& grid) {
        int m = grid.size() ;
        int n = grid[0].size() ;
        vector<long long> pfh(m , 0) ;
        vector<long long> pfv (n , 0) ;
        long long tth = 0 ;
        long long ttv = 0;
        for (int i=0 ; i<m ; i++) {
            long long sum = 0 ;
            for (int j=0 ; j<n ; j++) {
                sum += grid[i][j] ;
            }
            if (i-1 >=0) {
                pfh[i] = pfh[i-1] + sum ;
            }
            else {
                pfh[i] = sum ;
            }
            
        }

        tth = pfh[m-1] ;
        

        for (int j=0 ; j<n ; j++) {
            long long sum = 0 ;
            for (int i=0 ; i<m ; i++) {
                sum += grid[i][j] ;
            }
            if (j-1 >= 0) {
                pfv[j] = pfv[j-1] + sum ;
            }
            else {
                pfv[j] = sum ;
            }
        }
        ttv = pfv[n-1] ;
        for (int i=0 ; i<m-1 ; i++) {
            if (pfh[i] == tth - pfh[i]){
                return true ;
            }
        }

        for (int j=0 ; j<n-1 ; j++) {
            if (pfv[j] == ttv - pfv[j]) {
                return true ;
            }
        }

        return false;

    }
};