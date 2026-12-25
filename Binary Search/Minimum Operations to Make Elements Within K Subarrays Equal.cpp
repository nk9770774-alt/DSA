class Solution {
public:
    long long minOperations(vector<int>& nums, int x, int k) {
        int n = nums.size();

        multiset<int> l, r;
        long long s1 = 0, s2 = 0;

        auto balance = [&]() {
            while(l.size() > r.size() + 1) {
                int v = *l.rbegin();
                l.erase(l.find(v));
                s1 -= v;
                r.insert(v);
                s2 += v;
            }

            while(l.size() < r.size()) {
                int v = *r.begin();
                r.erase(r.find(v));
                s2 -= v;
                l.insert(v);
                s1 += v;
            }
        };

        auto add = [&](int v) {
            if(l.empty() || v <= *l.rbegin()) {
                l.insert(v);
                s1 += v;
            } else {
                r.insert(v);
                s2 += v;
            }
            balance();
        };

        auto remove = [&](int v) {
            auto it = l.find(v);

            if(it != l.end()) {
                l.erase(it);
                s1 -= v;
            } else {
                it = r.find(v);
                r.erase(it);
                s2 -= v;
            }
            balance();
        };

        vector<long long> cost(n - x + 1);

        for(int i = 0; i < n; i++) {
            add(nums[i]);

            if(i >= x) {
                remove(nums[i - x]);
            }

            if(i >= x - 1) {
                long long mid = *l.rbegin();

                cost[i - x + 1] =
                    mid * l.size() - s1 +
                    s2 - mid * r.size();
            }
        }

        const long long INF = 4e18;

        vector<vector<long long>> dp(
            n + 1, vector<long long>(k + 1, INF)
        );

        dp[0][0] = 0;

        for(int i = 1; i <= n; i++) {
            for(int j = 0; j <= k; j++) {
                dp[i][j] = dp[i - 1][j];

                if(j > 0 && i >= x &&
                   dp[i - x][j - 1] != INF) {

                    dp[i][j] = min(
                        dp[i][j],
                        dp[i - x][j - 1] + cost[i - x]
                    );
                }
            }
        }

        return dp[n][k];
    }
};
