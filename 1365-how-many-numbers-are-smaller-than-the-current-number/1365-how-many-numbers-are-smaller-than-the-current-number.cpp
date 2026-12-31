class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            if(mp.count(nums[i])) continue;
            for(int j = 0; j <n; j++){
                if( i != j && nums[i] > nums[j]) mp[nums[i]]++;
            }
        }

        vector<int> ans;
        for(int i = 0; i < n; i++){
            ans.push_back(mp[nums[i]]);
        }

        return ans;
    }
};