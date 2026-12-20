class Solution {
public:
    long long extremumRatioSum(vector<int>& arr) {
        int n = arr.size() ;
        long long ans = 0 ;
        int a = -1 ;
        int i=0 ;
        long long len = 1 ;
        int j= 0;
        while (i<n && j<n) {
            a = arr[i] ;
            while (j<n-1 && arr[j] == arr[j+1]) {
                j++ ;
                len++ ;
            }
            j++ ;
            i = j ;
            ans += (len*(len+1)) / 2 ;

            len = 1 ;
        }

        return ans ;
    }
};