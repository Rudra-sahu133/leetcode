
class Solution {
public:
    string lexicographicallySmallestString(string s) {
        int n = s.size();

        vector<vector<bool>> can(n, vector<bool>(n, false));

        auto consecutive = [&](int i, int j) {
            int diff = abs(s[i] - s[j]);
            return diff == 1 || diff == 25;
        };

        // Step 1: Interval DP
        for (int len = 2; len <= n; len += 2) {
            for (int i = 0; i + len <= n; i++) {
                int j = i + len - 1;

                for (int k = i + 1; k <= j; k += 2) {
                    bool left = (k == i + 1) || can[i + 1][k - 1];
                    bool right = (k == j) || can[k + 1][j];

                    if (consecutive(i, k) && left && right) {
                        can[i][j] = true;
                        break;
                    }
                }
            }
        }

        // Step 2: Lexicographically smallest string
        vector<string> dp(n + 1, "");

        for (int i = n - 1; i >= 0; i--) {
            dp[i] = s[i] + dp[i + 1];

            for (int j = i + 1; j < n; j += 2) {
                if (can[i][j]) {
                    dp[i] = min(dp[i], dp[j + 1]);
                }
            }
        }

        return dp[0];
    }
};
