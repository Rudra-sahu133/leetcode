class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size() ;
        vector<int> sw (101, 0) ;

        for (int i=0 ; i<n ; i++) {
            sw[bulbs[i]]++ ;
        }
        vector<int> ans ;
        for (int i=0 ; i<101 ; i++) {
            if (sw[i] >0 ){
                if (sw[i] % 2 == 0){

                }
                else {
                    ans.push_back(i) ;
                }
            }
        }

        return ans ;
    }
};