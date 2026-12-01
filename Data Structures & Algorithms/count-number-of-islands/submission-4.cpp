class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        unsigned num_rows = grid.size();
        unsigned num_cols = grid[0].size();

        queue<pair<int, int>> q;
        unsigned count = 0;
        for (unsigned row = 0; row < num_rows; row++) {
            for (unsigned col = 0; col < num_cols; col++) {
                if (grid[row][col] == '1') {
                    count++;
                    grid[row][col] = '0';
                    q.emplace(row, col);

                    while (!q.empty()) {
                        auto [curr_row, curr_col] = q.front();
                        q.pop();

                        vector<pair<int, int>> dirs = {{curr_row + 1, curr_col}, {curr_row - 1, curr_col}, {curr_row, curr_col + 1}, {curr_row, curr_col - 1} };

                        for (auto [next_row, next_col] : dirs) {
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
