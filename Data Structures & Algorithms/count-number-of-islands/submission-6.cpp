class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int num_rows = grid.size();
        int num_cols = grid[0].size();

        vector<pair<int, int>> dirs {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        queue<pair<int, int>> q;
        int count = 0;
        for (int row = 0; row < num_rows; row++) {
            for (int col = 0; col < num_cols; col++) {
                if (grid[row][col] == '1') {
                    count++;
                    q.emplace(row, col);
                    grid[row][col] = '0';

                    while (!q.empty()) {
                        auto [curr_row, curr_col] = q.front();
                        q.pop();
                        
                        for (auto& [dy, dx] : dirs) {
                            int next_row = curr_row + dy;
                            int next_col = curr_col + dx;

                            if (0 <= next_row && next_row < num_rows && 0 <= next_col && next_col < num_cols && grid[next_row][next_col] == '1') {
                                grid[next_row][next_col] = '0';
                                q.emplace(next_row, next_col);
                            }
                        }

                    }
                }
            }
        }
        return count;
        
    }
};
