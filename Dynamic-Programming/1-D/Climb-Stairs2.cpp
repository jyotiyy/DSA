First i thought of 2-D DP however since we do not require the 
steps choosen to be illustrated we only require a 1D DP for every step and how 
next 3 steps can be updated .
class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        vector<int> dp(n+2,INT_MAX);
        dp[0] = 0;
        for(int i = 0; i<= n;i++){
            for(int j = i+1; j<= min(i+3,n); j++){
                if(j>n)break;
                dp[j] = min(dp[i]+costs[j-1]+(j-i)*(j-i),dp[j]);
            }
        }
        return dp[n];
    }
};