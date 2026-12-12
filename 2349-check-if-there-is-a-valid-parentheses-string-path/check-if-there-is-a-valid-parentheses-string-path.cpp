class Solution {
public:
    bool isInside(int row, int col, int m, int n) {
        return row >= 0 && col >= 0 && row < m && col < n;
    }

    bool hasValidPath(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        if ((m+n)%2 == 0) return false;
        int max_mid = (m+n)/2;
        queue<tuple<int,int,int>> Q;
        if (grid[0][0] == ')' || grid[m-1][n-1] == '(') return false;
        Q.push(make_tuple(0, 0, 1));
        set<tuple<int,int,int>> visited;
        visited.insert({0,0,1});
        while(!Q.empty()) {
            auto node = Q.front();
            Q.pop();
            int row = get<0>(node), col = get<1>(node), balance = get<2>(node);
            // cout << row << "," << col << " " << balance << '\n';
            if (row == m-1 && col == n-1 && balance == 0) return true;
            int runway = (m - row + n - col);
            int nr, nc;
            nr = row + 1, nc = col;
            if (isInside(nr, nc, m, n)) {
                if (grid[nr][nc] == '(' && balance+1 <= runway && visited.find({nr, nc, balance+1}) == visited.end()) {
                    Q.push(make_tuple(nr, nc, balance+1));
                    visited.insert({nr, nc, balance+1});
                }
                if (grid[nr][nc] == ')' && balance-1 >= 0 && visited.find({nr, nc, balance-1}) == visited.end()) {
                    Q.push(make_tuple(nr, nc, balance-1));
                    visited.insert({nr, nc, balance-1});
                }
            }
            nr = row, nc = col + 1;
            if (isInside(nr, nc, m, n)) {
                if (grid[nr][nc] == '(' && balance+1 <= runway && visited.find({nr, nc, balance+1}) == visited.end()) {
                    Q.push(make_tuple(nr, nc, balance+1));
                    visited.insert({nr, nc, balance+1});
                }
                if (grid[nr][nc] == ')' && balance-1 >= 0 && visited.find({nr, nc, balance-1}) == visited.end()) {
                    Q.push(make_tuple(nr, nc, balance-1));
                    visited.insert({nr, nc, balance-1});
                }
            }
        }
        return false;
    }
};