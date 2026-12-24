
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;

        ans.push_back({});

        for(int x : nums) { //curr num

            int n = ans.size();

            for(int i = 0; i < n; i++) {

                vector<int> temp = ans[i]; // prev saare sets mai curr ko add karo

                temp.push_back(x); // insert karo

                ans.push_back(temp); // push the another ans set
            }
        }

        return ans;
    }
};
