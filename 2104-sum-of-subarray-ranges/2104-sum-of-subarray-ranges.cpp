class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size() ;
        // long long mx = LLONG_MIN ;
        // long long mn = LLONG_MAX ;
        long long ans = 0;
        for (int i=0 ; i<n ; i++) {
            long long mx = LLONG_MIN ;
        long long mn = LLONG_MAX ;
            for (int j=i ; j<n ; j++) {
                mx = max(mx , 0LL + nums[j]);
                mn = min( mn , 0LL + nums[j]) ;

                ans += mx - mn ;
            }
        }
        return ans ;
    }
};