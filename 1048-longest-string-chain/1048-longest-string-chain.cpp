class Solution {
public:
    int longestStrChain(vector<string>& words) {

        sort(words.begin(), words.end(),
             [](string &a, string &b) {
                 return a.size() < b.size();
             });

        unordered_map<string, int> dp;

        int ans = 1;

        for(string word : words) {

            dp[word] = 1;

            for(int i = 0; i < word.size(); i++) { //generate all possible predecessor

                string prev = word;
                prev.erase(i, 1);

                if(dp.find(prev) != dp.end()) { // check if predec is present 
                    dp[word] = max(dp[word], dp[prev] + 1);
                }
            }

            ans = max(ans, dp[word]);
        }

        return ans;
    }
};