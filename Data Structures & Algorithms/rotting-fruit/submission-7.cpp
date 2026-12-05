class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        unsigned num_rows = grid.size();
        unsigned num_cols = grid[0].size();

        vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}}; 

        unsigned fresh = 0;
        queue<pair<int, int>> q;
        for (unsigned row = 0; row < num_rows; row++) {
            for (unsigned col = 0; col < num_cols; col++) {
                if (grid[row][col] == 1) {
                    fresh++;
                } else if (grid[row][col] == 2) {
                    q.emplace(row, col);
                }
            }
        }

        int count = 0;
        while (!q.empty() && fresh > 0) {
            unsigned level = q.size();
            count++;

            for (unsigned i = 0; i < level; i++) {
                auto [curr_row, curr_col] = q.front();
                q.pop();

                for (auto& [dy, dx] : dirs) {
                    int next_row = curr_row + dy;
                    int next_col = curr_col + dx;

                    if (0 <= next_row && next_row < num_rows && 0 <= next_col && next_col < num_cols && grid[next_row][next_col] == 1) {
                        grid[next_row][next_col] = 2;
                        fresh--;
                        q.emplace(next_row, next_col);
                    }
                }
            }
        }

        if (fresh == 0) {
            return count;
        } else {
            return -1;
        }
    }
};
