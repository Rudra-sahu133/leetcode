class Solution {
public:
    #define MOD 1000000007 
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size() ;
        int mx = -1 ;
        for (int i=0; i<n ; i++) mx = max(mx , nums[i]) ;
        vector<vector<int>> vec(n+1 , vector<int> (100+2 , 0)) ;
        for (int j=1 ; j<= nums[0] ; j++){
            vec[1][j] = 1 ;
        }
        for (int i=2 ; i<=n ; i++) {
            for (int j=1 ; j<= nums[i-1] ; j++) {
                
                vec[i][j] = (vec[i][j] +  vec[i-1][j-1]) % MOD ;
                
                vec[i][j] = (vec[i][j] + vec[i-1][j]) %MOD ;

                vec[i][j] = (vec[i][j] + vec[i-1][j+1]) % MOD;
                
            }
        }
        long long ans = 0;
        for (int j=1 ; j<=nums[n-1] ; j++) {
            ans = (ans +  vec[n][j]) % MOD ;
        }
        return ans ;


    }
};