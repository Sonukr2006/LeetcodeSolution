class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> ans;
        if(rowIndex== 0) return {1};


        for(int i = 0; i < rowIndex+1; i++){
            vector<int> d(i+1, 1);
            for(int j = 1; j < i; j++){
                d[j] = ans[i-1][j-1] + ans[i-1][j];
            }
            ans.push_back(d);
        }
        return ans[ans.size()-1];
    }
};