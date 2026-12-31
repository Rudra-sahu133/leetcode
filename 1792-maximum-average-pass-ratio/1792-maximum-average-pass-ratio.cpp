
class Solution {
public:
    double maxAverageRatio(vector<vector<int>>& cl, int es) {
        priority_queue<pair<double, int>> pq;

        int n = cl.size();

        for (int i = 0; i < n; i++) {
            double df = (double)(cl[i][0] + 1) / (cl[i][1] + 1)
                      - (double)cl[i][0] / cl[i][1];

            pq.push({df, i});
        }

        while (es--) {
            int idx = pq.top().second;
            pq.pop();

            cl[idx][0]++;
            cl[idx][1]++;

            double newdf = (double)(cl[idx][0] + 1) / (cl[idx][1] + 1)
                         - (double)cl[idx][0] / cl[idx][1];

            pq.push({newdf, idx});
        }

        double ans = 0;

        for (int i = 0; i < n; i++) {
            ans += (double)cl[i][0] / cl[i][1];
        }

        return ans / n;
    }
};
