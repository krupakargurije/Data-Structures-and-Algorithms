
class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();

        queue<pair<int, int>> q;
        vector<bool> visited(n * n + 1, false);

        q.push({1, 0});
        visited[1] = true;

        while (!q.empty()) {
            auto [curr, steps] = q.front();
            q.pop();

            // Destination reached
            if (curr == n * n)
                return steps;

            // Try all possible dice rolls
            for (int dice = 1; dice <= 6; dice++) {
                int next = curr + dice;

                if (next > n * n)
                    break;

                // Convert square number to matrix coordinates
                int quot = (next - 1) / n;
                int rem = (next - 1) % n;

                int row = n - 1 - quot;
                int col;

                if (quot % 2 == 0)
                    col = rem;
                else
                    col = n - 1 - rem;

                // Check for snake or ladder
                if (board[row][col] != -1)
                    next = board[row][col];

                // Visit the destination square
                if (!visited[next]) {
                    visited[next] = true;
                    q.push({next, steps + 1});
                }
            }
        }
        return -1;
    }
};
