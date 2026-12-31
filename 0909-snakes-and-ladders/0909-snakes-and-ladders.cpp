class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
         int n = board.size();

        queue<int> q;
        vector<bool> visited(n * n + 1, false);

        q.push(1);
        visited[1] = true;

        int moves = 0;

        while (!q.empty()) {

            int size = q.size();

            while (size--) {

                int curr = q.front();
                q.pop();

                if (curr == n * n) {
                    return moves;
                }

                for (int dice = 1; dice <= 6; dice++) {

                    int next = curr + dice;

                    if (next > n * n) {
                        break;
                    }

                    int row = n - 1 - (next - 1) / n;
                    int col = (next - 1) % n;

                    if ((n - row) % 2 == 0) {
                        col = n - 1 - col;
                    }

                    if (board[row][col] != -1) {
                        next = board[row][col];
                    }

                    if (!visited[next]) {

                        visited[next] = true;
                        q.push(next);

                    }
                }
            }

            moves++;
        }

        return -1;
    }
};