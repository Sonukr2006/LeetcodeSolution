class Solution {
public:
    bool helper(int i, int currSum, int tar, int k, vector<int> &nums, vector<bool> &v){
        if(k == 1) return true; // last bucket apne aap ban jayegi
        if(currSum == tar) return helper(nums.size()-1, 0, tar, k-1, nums, v);
        if(i < 0) return false;
        if(currSum > tar) return false;

        // agar already used hai, to skip karke aage badho
        if(v[i] == true) return helper(i-1, currSum, tar, k, nums, v);

        // take
        v[i] = true;
        bool take = helper(i-1, currSum + nums[i], tar, k, nums, v);
        v[i] = false;

        // not take
        bool not_take = helper(i-1, currSum, tar, k, nums, v);

        return take || not_take;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int n = nums.size();
        int totalSum = 0;
        for(int t : nums) totalSum += t;
        if(totalSum % k != 0) return false;
        int  total = totalSum/k;

        vector<bool> v(n+1, false);
        
        return helper(n-1 ,0 , total, k, nums, v);
    }
};