class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;

        // Step 1: Add all treasure chests (0) to the queue
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        // Four possible directions
        vector<pair<int, int>> directions = {
            {0, 1}, {0, -1}, {1, 0}, {-1, 0}
        };

        // Step 2: Multi-source BFS
        while (!q.empty()) {

            auto [r, c] = q.front();
            q.pop();

            for (auto [dr, dc] : directions) {

                int nr = r + dr;
                int nc = c + dc;

                // Step 3: Validate the neighbour
                if (nr >= 0 && nr < m &&
                    nc >= 0 && nc < n &&
                    grid[nr][nc] == INT_MAX) {

                    // Step 4: Update distance
                    grid[nr][nc] = grid[r][c] + 1;

                    // Step 5: Add to queue
                    q.push({nr, nc});
                }
            }
        }
    }
};