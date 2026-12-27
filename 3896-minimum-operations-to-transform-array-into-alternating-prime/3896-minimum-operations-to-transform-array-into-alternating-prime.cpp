class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size() ;
        vector<int> vec(2e5 + 5 , 0) ;
        vec[1] = 1 ;
        for (int i=2 ; i<= 2e5 ; i++) {
            for (int j = i+i ; j<= 2e5 ; j+=i) {
                vec[j] = 1 ;
            }
        }
        vector<int> pr ;
        for (int i=1 ; i<= 2e5 ; i++) {
            if (vec[i] == 0){
                pr.push_back(i) ;
            }
        }

        int ans = 0 ;

        for (int i=0 ; i<n ; i++) {
            if (i % 2 == 0){
                if (vec[nums[i]] != 0){
                    int ub = lower_bound(pr.begin() , pr.end() , nums[i]) - pr.begin() ;
                    ans += pr[ub] - nums[i] ;
                }
            }
            else {
                if (nums[i]== 2){
                    ans+= 2 ;
                }
                if (vec[nums[i]] == 0 && nums[i] != 2){
                    ans++ ;
                }
            }
        }

        return ans ;

    }
};