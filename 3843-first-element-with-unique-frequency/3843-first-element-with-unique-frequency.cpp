class Solution {
public:
    int firstUniqueFreq(vector<int>& nums) {
        int n = nums.size() ;
        map<int,int> my ;
        for (int i=0 ; i<n ; i++) {
            my[nums[i]]++ ;
        }
        map<int,int> my2 ;
        for (auto it : my) {
            my2[it.second]++ ;
        }
        for (int i=0 ; i<n ; i++) {
            if (my2[my[nums[i]]] == 1){
                return nums[i] ;
            }
        }
        return -1 ;

    }
};