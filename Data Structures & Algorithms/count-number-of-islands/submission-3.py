class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        ROWS = len(grid)
        COLS = len(grid[0])

        queue = deque()
        count = 0

        for row in range(ROWS):
            for col in range(COLS):
                if grid[row][col] == "1":
                    count += 1
                    queue.append((row, col))
                    grid[row][col] = "0"

                    while queue:
                        curr_row, curr_col = queue.popleft()

                        dirs = [(curr_row + 1, curr_col), (curr_row - 1, curr_col), (curr_row, curr_col + 1), (curr_row, curr_col - 1)]

                        for new_row, new_col in dirs:
                            if 0 <= new_row < ROWS and 0 <= new_col < COLS and grid[new_row][new_col] == "1":
                                queue.append((new_row, new_col))
                                grid[new_row][new_col] = "0"
        return count

        