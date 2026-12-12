class Solution {
public:
    long long maximumProduct(vector<int>& nums, int k) {
        // Sort the array
        sort(nums.begin(), nums.end());

        int n = nums.size();

        // Find the maximum product of two elements
        long long maxPair = max(
            1LL * nums[0] * nums[1],
            1LL * nums[n - 1] * nums[n - 2]
        );

        // Replace one element with k
        return maxPair * k;
    }
};
