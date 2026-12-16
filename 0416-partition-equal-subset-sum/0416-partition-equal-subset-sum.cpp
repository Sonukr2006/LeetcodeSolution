class Solution {
public:
    // bool findTarget(vector<int> &arr, int i, int tar, vector<vector<int>> &dp){
    //     if(tar == 0) return true;
    //     if(i == 0) return (arr[0] == tar);
    //     if(dp[i][tar] != -1) return dp[i][tar];
    //     bool not_take = findTarget(arr, i-1, tar, dp);
    //     if(not_take) return true;
    //     bool take = false;
    //     if(arr[i] <= tar)
    //         take = findTarget(arr, i-1, tar-arr[i], dp);
        
    //     return dp[i][tar] = not_take | take;
    // }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalSum = 0;
        for(int i : nums) totalSum += i;
        if(totalSum % 2 != 0) return false;
        int target = totalSum/2;
        vector<bool> prev(target+1, false), curr(target+1, false);
        prev[0] = true;
        curr[0] = true;
        if(nums[0] <= target) prev[nums[0]] = true;

        for(int eleIndex = 1; eleIndex < n; eleIndex++){
            for(int tar = 1; tar <= target; tar++){
                bool not_take = prev[tar];
                bool take = false;
                if(nums[eleIndex] <= tar)
                    take = prev[tar-nums[eleIndex]];

                curr[tar] = take | not_take;
            }
            prev=curr;
        }
        return prev[target];
    }
};