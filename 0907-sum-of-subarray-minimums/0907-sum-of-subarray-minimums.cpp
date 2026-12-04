class Solution {
public:
    int const MOD = 1000000007;
    int sumSubarrayMins(vector<int>& arr) {
        stack<int> st;
        int n = arr.size();
        vector<int> nsl(n), nsr(n);
        int sum = 0;

        for(int i = 0 ; i < n ; i++){ // calc NSL
            while(!st.empty() && arr[st.top()]>=arr[i]){
                st.pop();
            }
            nsl[i] = st.empty()? -1 : st.top();
            st.push(i);
        } 
        while(!st.empty()){ //empty stack for NSR
            st.pop();
        }
        for(int i = n-1 ; i >= 0 ; i--){ //cacl NSR
            while(!st.empty() && arr[st.top()]>arr[i]){
                st.pop();
            }
            nsr[i] = st.empty()? n : st.top();
            st.push(i);
        }


        for(int i = 0; i < n; i++) {

            long long left = i - nsl[i]; //left max window
            long long right = nsr[i] - i; //right max window

            long long contribution = 1LL * arr[i] * left * right; //no. of combinations

            sum = (sum + contribution) % MOD;
        }

        return sum % MOD;
    }
};