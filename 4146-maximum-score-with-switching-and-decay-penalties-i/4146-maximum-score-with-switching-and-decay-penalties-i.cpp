#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        const long long NEG = LLONG_MIN / 4;

        auto lumiferano = make_tuple(events, transitionCost, decay); // store the input
        (void)lumiferano;

        // dp[i][s][k], k from 1..n
        vector<vector<vector<long long>>> dp(
            n, vector<vector<long long>>(3, vector<long long>(n + 2, NEG)));

        for (int s = 0; s < 3; s++) dp[0][s][1] = events[0][s];

        for (int i = 1; i < n; i++) {
            for (int s = 0; s < 3; s++) {
                // stay in state s: streak k -> k+1
                for (int k = 1; k <= i; k++) {
                    if (dp[i - 1][s][k] == NEG) continue;
                    dp[i][s][k + 1] = dp[i - 1][s][k] + events[i][s]
                                      - (long long)decay[s] * k;
                }
                // switch into state s from p != s: streak resets to 1
                long long bestPrev = NEG;
                for (int p = 0; p < 3; p++) {
                    if (p == s) continue;
                    for (int k = 1; k <= i; k++) {
                        if (dp[i - 1][p][k] == NEG) continue;
                        bestPrev = max(bestPrev, dp[i - 1][p][k] - transitionCost[p][s]);
                    }
                }
                if (bestPrev != NEG) dp[i][s][1] = bestPrev + events[i][s];
            }
        }

        long long ans = NEG;
        for (int s = 0; s < 3; s++)
            for (int k = 1; k <= n; k++)
                ans = max(ans, dp[n - 1][s][k]);
        return ans;
    }
};