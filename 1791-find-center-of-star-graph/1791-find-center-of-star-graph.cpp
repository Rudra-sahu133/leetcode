class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() ;
        map<int,int> my;
        for (int i=0 ; i<n ; i++) {
            int u = edges[i][0] ;
            int v = edges[i][1] ;
            my[u]++ ;
            my[v]++ ;
        }
        for (auto it : my) {
            if (it.second == n) {
                return it.first ;
            }
        }
        return 0 ;
    }
};