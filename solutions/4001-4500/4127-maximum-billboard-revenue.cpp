class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        int n = positions.size();
        vector<long long> ps(n + 1, 0), sf(n + 1, 0);

        auto get_idx = [&](int l, int r, int v) -> int {
            return lower_bound(positions.begin() + l, positions.begin() + r, v) - positions.begin();
        };

        for (int i = 1; i <= n; i++) {
            int j = get_idx(0, i - 1, positions[i - 1] - gap + 1);
            ps[i] = max(ps[i - 1], ps[j] + revenue[i - 1]);
        }
        for (int i = n - 1; i >= 0; i--) {
            int j = get_idx(i + 1, n, positions[i] + gap);
            sf[i] = max(sf[i + 1], sf[j] + revenue[i]);
        }
        long long ans = ps[n];
        for (int i = 0; i < n; i++) {
            int l = get_idx(0, i, positions[i] - 2 * gap + 1);
            int r = get_idx(i + 1, n, positions[i] + 2 * gap);
            ans = max(ans, 1LL * revenue[i] * boost + ps[l] + sf[r]);
        }
        return ans;
    }
};
