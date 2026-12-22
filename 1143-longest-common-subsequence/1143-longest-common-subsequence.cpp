class Solution {
public:
    int f(int ind1, int ind2, string t1, string t2, vector<vector<int>> &dp){
        if(ind1 <0 || ind2 < 0) return 0;
        if(dp[ind1][ind2] != -1) return dp[ind1][ind2];
        if(t1[ind1] == t2[ind2])
            return dp[ind1][ind2] = 1+f(ind1-1, ind2-1, t1, t2, dp);
        

        return dp[ind1][ind2] = max(f(ind1-1, ind2, t1, t2, dp), f(ind1, ind2-1, t1, t2, dp));
    }
    int longestCommonSubsequence(string text1, string text2) {
        int t1 = text1.size();
        int t2 = text2.size();
        vector<vector<int>> dp(t1+1, vector<int>(t2+1, 0));
        for(int i = 0; i <= t1; i++) dp[i][0] = 0;
        for(int i = 0; i <= t2; i++) dp[0][i] = 0;

        for(int ind1 = 1; ind1 <= t1; ind1++){
            for(int ind2 = 1; ind2 <= t2; ind2++){
                if(text1[ind1-1] == text2[ind2-1]) dp[ind1][ind2] = 1+dp[ind1-1][ind2-1];
                else dp[ind1][ind2] = max(dp[ind1-1][ind2], dp[ind1][ind2-1]);
            }
        }

        return dp[t1][t2];
    }
};