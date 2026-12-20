class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dist(m, vector<int>(n, -1));

        queue<pair<int, int>> qp;

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        int bit[] = {1, 2, 4, 8};
        int opposite[] = {4, 8, 1, 2};

        for(int r = 0; r < m; r++){
            for(int c = 0; c < n; c++){
                bool valid = false;
    
                if (r == 0 && (grid[r][c] & 1))
                    valid = true;
    
                if (c == n-1 && (grid[r][c] & 2))
                    valid = true;
    
                if (r == m-1 && (grid[r][c] & 4))
                    valid = true;
    
                if (c == 0 && (grid[r][c] & 8))
                    valid = true;
    
                if (valid) {
                    qp.push({r, c});
                    dist[r][c] = 1;
                }
            }
            
        }

        while(!qp.empty()){
            auto [r, c] = qp.front();
            qp.pop();

            if(r == target[0] && c == target[1]) return dist[r][c];

            for(int d = 0; d < 4; d++){
                int nr = r + dr[d];
                int nc = c + dc[d];

                if(!(grid[r][c] & bit[d])) continue;
                
                if(nr < 0 || nr >= m || nc < 0 || nc >= n) continue;

                if (!(grid[nr][nc] & opposite[d]))
                continue;

                if (dist[nr][nc] != -1)
                    continue;

                dist[nr][nc] = dist[r][c] + 1;

                qp.push({nr, nc});
            }
        }
        return -1;
    }
};