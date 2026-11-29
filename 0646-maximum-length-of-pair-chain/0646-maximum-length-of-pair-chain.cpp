class Solution {
public:
    int findLongestChain(vector<vector<int>>& nums) {
        int length = 1;
        vector<int> dp(nums.size(), 1);
        sort(nums.begin(), nums.end());

        for(int i = 1; i < nums.size(); i++){
            for(int j = 0; j < i; j++){
                if(nums[j][1] < nums[i][0]){
                    dp[i] = max(dp[i], dp[j]+1);
                    length = max(length, dp[i]);
                } 
            }
            
        }
        return length;
    }
};