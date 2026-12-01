class Solution {
public:
    int n;
    int dp[1001][1001];
    static bool cmd(string &w1, string &w2){
        return w1.length() < w2.length();
    }
    bool isPrede(string &w1, string &w2){
        int M = w1.length();
        int N = w2.length();

        if(M >= N || N-M != 1){
            return false;
        }

        int i = 0, j =0;
        while(i < M && j < N){
            if(w1[i] == w2[j]) i++;
        
            j++;
        }

        return i == M;
    }
    int lis(vector<string> &w, int prev, int curr){
        if(curr >= n) return 0;
        if(prev != -1 && dp[prev][curr] != -1) return dp[prev][curr];
        int take = 0, not_take = 0;
        if(prev == -1 || isPrede(w[prev], w[curr])){
            take = 1+lis(w, curr, curr+1);
        }
        not_take = lis(w, prev, curr+1);

        if(prev != -1) dp[prev][curr] = max(take, not_take);
        return max(take, not_take);
    }
    int longestStrChain(vector<string>& words) {
        n = words.size();
        memset(dp, -1, sizeof(dp));
        sort(words.begin(), words.end(), cmd);

        return lis(words, -1, 0);

    }
};