
class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> prefNum(n + 1, 0);
        vector<long long> prefCost(n + 1, 0);

        // Calculate prefix sums
        for (int i = 0; i < n; i++) {
            prefNum[i + 1] = prefNum[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        long long totalCost = prefCost[n];

        const long long INF = LLONG_MAX / 2;

        vector<long long> dp(n + 1, INF);

        dp[0] = 0;

        // DP
        for (int i = 1; i <= n; i++) {

            for (int j = 0; j < i; j++) {

                long long sumCost =
                    prefCost[i] - prefCost[j];

                long long segmentCost =
                    prefNum[i] * sumCost
                    + 1LL * k * totalCost
                    - 1LL * k * prefCost[i];

                dp[i] = min(dp[i],
                            dp[j] + segmentCost);
            }
        }

        return dp[n] + 1LL * k * totalCost;
    }
};
