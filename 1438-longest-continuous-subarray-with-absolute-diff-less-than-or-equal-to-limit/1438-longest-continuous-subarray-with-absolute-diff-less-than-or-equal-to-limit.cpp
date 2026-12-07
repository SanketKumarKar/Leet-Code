class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {

        deque<int> maxi, mini;

        int left = 0; //start of window
        int ans = 0;

        for(int right = 0; right < nums.size(); right++) {

            // Maintain decreasing deque (maximum)
            while(!maxi.empty() && nums[maxi.back()] <= nums[right]) {
                maxi.pop_back();
            }
            maxi.push_back(right);

            // Maintain increasing deque (minimum)
            while(!mini.empty() && nums[mini.back()] >= nums[right]) {
                mini.pop_back();
            }
            mini.push_back(right);

            // Shrink window if invalid
            while((long long)nums[maxi.front()] - nums[mini.front()] > limit) {
                // pop if leaving elt index equal to front of any queue
                if(maxi.front() == left)
                    maxi.pop_front();

                if(mini.front() == left)
                    mini.pop_front();

                left++;
            }

            // maximum window length
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};