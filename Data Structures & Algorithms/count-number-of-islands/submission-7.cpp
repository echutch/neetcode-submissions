class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        size_t numRows = grid.size();
        size_t numCols = grid[0].size();

        vector<pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        
        int count = 0;
        for (size_t row = 0; row < numRows; row++) {
            for (size_t col = 0; col < numCols; col++) {
                if (grid[row][col] == '1') {
                    queue<pair<int, int>> q;
                    count += 1;

                    q.push({row, col});
                    grid[row][col] = '0';
                    while (!q.empty()) {
                        auto [curr_row, curr_col] = q.front();
                        q.pop();

                        for (auto& [dy, dx] : dirs) {
                            int new_row = curr_row + dy;
                            int new_col = curr_col + dx;

                            if (0 <= new_row && new_row < numRows && 0 <= new_col && new_col < numCols && grid[new_row][new_col] == '1') {
                                q.push({new_row, new_col});
                                grid[new_row][new_col] = '0';
                            }
                        }

                    }
                }
            }
        }
        return count;

        
    }
};
