class Solution {
public:
    void setZeroes(vector<vector<int>>& a) {
        int m = a.size();
        int n = a[0].size();

        bool firstRow = false;
        bool firstCol = false;

        for (int i = 0; i < m; i++) {
            if (a[i][0] == 0)
                firstCol = true;
        }
        for (int i = 0; i < n; i++) {
            if (a[0][i] == 0)
                firstRow = true;
        }
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (a[i][j] == 0) {
                    a[0][j] = 0;
                    a[i][0] = 0;
                } else
                    continue;
            }
        }

        for (int i = 1; i < n; i++) {
            if (a[0][i] == 0) {
                for (int j = 1; j < m; j++)
                    a[j][i] = 0;
            }
        }
        for (int i = 1; i < m; i++) {
            if (a[i][0] == 0) {
                for (int j = 0; j < n; j++) {
                    a[i][j] = 0;
                }
            }
        }

        if (firstRow)
            for (int i = 0; i < n; i++)
                a[0][i] = 0;
        if (firstCol)
            for (int i = 0; i < m; i++)
                a[i][0] = 0;
    }
};
