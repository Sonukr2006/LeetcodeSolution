class Solution {
public:
    
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int sum = 0;
        for(int stone : stones) sum += stone;

        vector<vector<int>> dp(n, vector<int>(sum+1, false));
        for(int  i = 0; i < n; i++) dp[i][0] = true;
        dp[0][stones[0]] = true;


        for(int ind = 1; ind<n; ind++){
            for(int tar = 1; tar <= sum; tar++){
                bool not_take = dp[ind-1][tar];
                bool take = false;
                if(stones[ind] < tar)
                    take = dp[ind-1][tar-stones[ind]];

                dp[ind][tar] = take | not_take;
            }
        }

        int mini = 1e9;
        for(int s1 = 0; s1 < sum; s1++){
            if(dp[n-1][s1]){
                int s2 = sum - s1;
                mini = min(mini, abs(s2-s1));
            }
        }
        return mini;
    }
};