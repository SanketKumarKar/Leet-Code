
class Solution {
public:
    bool canPartition(vector<int>& nums) {

        int n = nums.size();

        int total = accumulate(nums.begin(), nums.end(), 0);

        // Odd sum cannot be divided equally
        if(total % 2 != 0) return false;

        int target = total / 2; //if subset of target found then obv both subset sum is ==

        vector<bool> dp(target + 1, false); //1d array se kaam karre hai

        // Sum 0 is always possible
        dp[0] = true;

        for(int i = 0; i < n; i++) {

            // Traverse backwards (0/1 Knapsack) style
            for(int j = target; j >= nums[i]; j--) {

                dp[j] = dp[j] || dp[j - nums[i]]; //OR ops
            }
        }

        return dp[target];
    }
};
