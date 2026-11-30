class NumMatrix {
public:
    int n;
    int m;
    vector<vector<int>> ps;

    NumMatrix(vector<vector<int>>& matrix)
        : n(matrix.size()), m(matrix[0].size()), ps(n, vector<int>(m)) {

        ps[0][0] = matrix[0][0];
        for (int j = 1; j < m; ++j)
            ps[0][j] = matrix[0][j] + ps[0][j - 1];

        for (int i = 1; i < n; ++i) {
            int acc = 0;
            for (int j = 0; j < m; ++j) {
                acc += matrix[i][j];
                ps[i][j] = acc + ps[i - 1][j];
            }
        }
    }

    int sumRegion(int i1, int j1, int i2, int j2) {
        int res = ps[i2][j2];
        if (i1 > 0)           res -= ps[i1 - 1][j2];
        if (j1 > 0)           res -= ps[i2][j1 - 1];
        if (i1 > 0 && j1 > 0) res += ps[i1 - 1][j1 - 1];
        return res;
    }
};