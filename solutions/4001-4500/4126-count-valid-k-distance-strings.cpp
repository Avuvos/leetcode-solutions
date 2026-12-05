class Solution {
public:
    const int MOD = 1e9 + 7;
    int countValidStrings(int n, int k) {
        vector<int> dp(n);
        dp[0] = 26;
        for (int i = 1; i < n; i++) {
            int mul = i - k >= 0 ? 25 : 26;
            dp[i] = (1LL * dp[i - 1] * mul) % MOD;
        }
        return dp[n - 1];
    }
};
