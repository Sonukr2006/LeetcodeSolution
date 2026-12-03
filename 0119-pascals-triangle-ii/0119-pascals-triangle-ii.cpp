class Solution {
public:
    vector<int> getRow(int rowIndex) {
        if(rowIndex== 0) return {1};

        vector<int> ans;
        for(int i = 0; i < rowIndex+1; i++){
            ans.resize(i+1);
            vector<int> d(i+1, 1);
            for(int j = 1; j < i; j++){
                d[j] = ans[j-1] + ans[j];
            }
            ans = d;
        }
        return ans;
    }
};