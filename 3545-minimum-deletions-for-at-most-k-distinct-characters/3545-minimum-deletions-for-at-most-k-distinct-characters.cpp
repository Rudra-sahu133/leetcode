class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size() ;
        int cnt = 0 ;
        vector<int> hash(26 , 0) ;
        for (int i=0 ; i<n ; i++) {
            hash[s[i]-'a']++ ;
        }
        int dt = 0;
        for (int i=0 ; i<26; i++) if (hash[i] > 0) dt++ ;
        sort(hash.begin() , hash.end()) ;
        for (int i=0 ; i<26 ; i++) {
            if (hash[i] > 0) {
                if (dt - k > 0){
                    cnt += hash[i];
                    dt-- ;
                }
                else break ;
            }
        }
        return cnt ;

    }
};