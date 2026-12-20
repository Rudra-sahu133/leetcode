class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = word.size() ;
        int m = chars.size() ;
        map<char,int> my ;
        for (int i=0 ; i<n; i++) {
            my[word[i]]++ ;
        }
        int ans = 0 ;
        for (int i=0 ; i<m ; i++) {
            ans += min(my[chars[i]] , limits[i]) ;
        }
        return ans ;
    }
};