class Solution {
public:
    int countVowelPermutation(int n) {
       // int dp[n][5];
        vector<vector<long long>>dp(n,vector<long long>(5,0));

        // base case
        for (int i = 0; i < 5; i++) {
            dp[0][i] = 1;
        }

        int mod = 1e9+7;

        for (int i = 1; i < n; i++) {

            // 1
            dp[i][1] += dp[i - 1][0]%mod;
            // 2
            dp[i][0] += dp[i-1][1]%mod;
            dp[i][2] += dp[i-1][1]%mod;
            // 3
            dp[i][0] += dp[i-1][2]%mod;
            dp[i][1] += dp[i-1][2]%mod;
            dp[i][3] += dp[i-1][2]%mod;
            dp[i][4] += dp[i-1][2]%mod;
            // 4
            dp[i][2] += dp[i-1][3]%mod;
            dp[i][4] += dp[i-1][3]%mod;
            // 5
            dp[i][0] += (dp[i-1][4]%mod);        

        }

        long long count = 0;
        for(int i=0;i<5;i++){
            count+=(dp[n-1][i]%mod);
        }
        return count%mod;
    }
};