class Solution {
public:
    int m, n; // m = rows, n = columns

    vector<vector<int>> directions{
        {0, 1}, {0, -1}, {1, 0}, {-1, 0}
    };

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        m = mat.size();
        n = mat[0].size();

        vector<vector<int>> result(m, vector<int>(n, -1));

        queue<pair<int, int>> que;

        // Step 1: Push all zero cells into the queue
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (mat[i][j] == 0) {
                    result[i][j] = 0;
                    que.push({i, j});
                }
            }
        }

        // Step 2: Apply BFS
        while (!que.empty()) {

            pair<int, int> p = que.front();
            que.pop();

            int i = p.first;
            int j = p.second;

            // Step 3: Explore all 4 directions
            for (auto &dir : directions) {

                int new_i = i + dir[0];
                int new_j = j + dir[1];

                // Step 4: Check boundaries and visited condition
                if (new_i >= 0 && new_i < m &&
                    new_j >= 0 && new_j < n &&
                    result[new_i][new_j] == -1) {

                    result[new_i][new_j] = result[i][j] + 1;

                    que.push({new_i, new_j});
                }
            }
        }

        return result;
    }
};