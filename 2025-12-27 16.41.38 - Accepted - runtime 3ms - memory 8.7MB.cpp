class Solution {
    public:
        int numWays(int steps, int arrLen) {
                const int MOD = 1e9 + 7;
                        int maxPos = min(steps / 2 + 1, arrLen);
                                vector<long long> dp(maxPos, 0), ndp(maxPos, 0);
                                        dp[0] = 1;
                                                for (int s = 1; s <= steps; s++) {
                                                            fill(ndp.begin(), ndp.end(), 0);
                                                                        for (int i = 0; i < maxPos; i++) {
                                                                                        ndp[i] = dp[i];
                                                                                                        if (i > 0) ndp[i] = (ndp[i] + dp[i-1]) % MOD;
                                                                                                                        if (i < maxPos - 1) ndp[i] = (ndp[i] + dp[i+1]) % MOD;
                                                                                                                                    }
                                                                                                                                                swap(dp, ndp);
                                                                                                                                                        }
                                                                                                                                                                return dp[0];
                                                                                                                                                                    }
                                                                                                                                                                    };