class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size() ;
        map<string  , int> my ;
        for (int i=0 ; i<n ; i++) {
            my[arr[i]]++ ;
        }
        int cnt = 1;
        for (int i=0 ; i<n ;i++ ) {
            if (my[arr[i]] == 1 && cnt== k){
                return arr[i];
            }
            if (my[arr[i]] == 1 && cnt < k){
                cnt++ ;
            }
            
        }
        return "" ;
        // vector<string> vec ;
        // for (auto it : my) {
        //     if (it.second == 1){
        //         vec.push_back(it.first) ;
        //     }
        // }
        // if (vec.size() < k){
        //     return "" ;
        // }
        // else {
        //     return vec[k-1] ;
        // }
    }
};