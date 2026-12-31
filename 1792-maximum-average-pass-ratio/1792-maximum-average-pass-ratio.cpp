class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& cl, int es) {
        priority_queue<pair<double, int>, vector<pair<double , int>> > pq ;
        int n = cl.size() ;
        for (int i=0 ; i<n ; i++) {
            double df = ((cl[i][0] + 1) / ((cl[i][1] + 1)* 1.00000 )) - (((cl[i][0])* 1.00000) / (cl[i][1])) ;
            pq.push({df , i}) ;
        }

        while (es){
            int idx = pq.top().second ;
            cl[idx][0]++ ;
            cl[idx][1]++ ;
            pq.pop() ;
            double newdf =  ((cl[idx][0] + 1) /( (cl[idx][1] + 1) * 1.00000)) - (((cl[idx][0])* 1.00000) / (cl[idx][1])) ;
            pq.push({newdf , idx}) ;
            es-- ;
        }

        double ans = 0;
        for (int i=0 ; i<n ;i++ ) {
            ans += cl[i][0] / (cl[i][1] * 1.00000) ; 
        }
        return ans / n ;
    }
};