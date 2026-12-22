
class Solution {
public:
    int jump(vector<int>& nums) {
        //greedy approach
        int n = nums.size();

        int maxReach = 0; //kaha tax max jaa sakte hai
        int steps = 0; // kitna aage jaake explore kar sakte hai
        int jumps = 0; //ans

        for(int i = 0; i < n-1; i++) {

            maxReach = max(maxReach, i + nums[i]); //keep track of how far we can go

            if(i == steps) { // agar saare steps exhasut update
                jumps++; // ek successful jump
                steps = maxReach; // steps update to max jaha tak jaa sakte hai
            }
        }

        return jumps;
    }
};
