class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();

        vector<int> dp(n, 1); //d[i] = LIS till ith position;

        int ans = 1;

        for(int i = 1; i < n; i++) {

            for(int j = 0; j < i; j++) { //cal LIS till ith pos

                if(nums[j] < nums[i]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }

            ans = max(ans, dp[i]);
        }

        return ans;
    }
};